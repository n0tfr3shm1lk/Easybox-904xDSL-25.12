#!/usr/bin/env python3
"""Unpack and repack the Ralink RT3883 iNIC firmware (Easybox 904 xDSL).

The image has three parts:

  0x0000 - 0x2ec0   MIPS boot stub (LZMA decoder). Same bytes in AP and STA.
  0x2ec0 - end-40   LZMA stream (props 0x5d, dictionary 8 MiB).
  end-40 - end      40-byte trailer: magic, CRC32, version, date, size.

The LZMA stream unpacks to a raw MIPS32 little-endian image. It loads at
0x80001000 (mixed MIPS32/MIPS16e code). The outer trailer length field is
the file size minus 40. The raw image ends with its own 40-byte trailer in
the same format: its length field is the raw size minus 40, so those last
40 bytes are metadata, not code.

Usage:
  inic-fw.py unpack iNIC_ap.bin out.bin
  inic-fw.py pack   out.bin iNIC_ap.bin
  inic-fw.py info   iNIC_ap.bin
"""

import lzma
import struct
import sys
import zlib

STUB_LEN = 0x2EC0
TRAILER_LEN = 40
DICT = 8 * 1024 * 1024


def split(data):
    if len(data) < STUB_LEN + TRAILER_LEN:
        raise ValueError('file too short')
    stub = data[:STUB_LEN]
    trailer = data[-TRAILER_LEN:]
    comp = data[STUB_LEN:-TRAILER_LEN]
    return stub, comp, trailer


def unpack(data):
    stub, comp, trailer = split(data)
    dec = lzma.LZMADecompressor(format=lzma.FORMAT_ALONE)
    raw = dec.decompress(comp)
    if not dec.eof:
        raise ValueError('LZMA stream is not complete')
    return raw, stub, trailer


def fix_inner_trailer(raw):
    # The raw image ends with a second copy of the 40-byte trailer. Update
    # its CRC and length fields if the patched image changed.
    if (len(raw) >= TRAILER_LEN and
            raw[-TRAILER_LEN:-TRAILER_LEN + 4] == b'\x01\x08\x14\x18'):
        raw = bytearray(raw)
        struct.pack_into('<I', raw, len(raw) - 36,
                         zlib.crc32(bytes(raw[:-TRAILER_LEN])) & 0xffffffff)
        struct.pack_into('<I', raw, len(raw) - 4, len(raw) - TRAILER_LEN)
        raw = bytes(raw)
    return raw


def pack(raw, stub, trailer):
    raw = fix_inner_trailer(raw)
    filt = [{'id': lzma.FILTER_LZMA1, 'dict_size': DICT,
             'lc': 3, 'lp': 0, 'pb': 2}]
    comp = bytearray(lzma.compress(raw, format=lzma.FORMAT_ALONE, filters=filt))
    # Python writes "unknown size" (all 0xff). The iNIC stub reads the real size.
    comp[5:13] = struct.pack('<Q', len(raw))
    payload = stub + bytes(comp)
    tr = bytearray(trailer)
    # The driver checks CRC32(payload) before it starts the iNIC.
    struct.pack_into('<I', tr, 4, zlib.crc32(payload) & 0xffffffff)
    struct.pack_into('<I', tr, 36, len(payload))
    return payload + bytes(tr)


def info(data):
    stub, comp, trailer = split(data)
    raw, _, _ = unpack(data)
    ver = trailer[8:20].strip(b'\0"').decode('ascii', 'replace')
    date = trailer[20:32].strip(b'\0"').decode('ascii', 'replace')
    print('file        %d bytes' % len(data))
    print('stub        %d bytes' % len(stub))
    print('compressed  %d bytes' % len(comp))
    print('unpacked    %d bytes' % len(raw))
    crc = struct.unpack('<I', trailer[4:8])[0]
    calc = zlib.crc32(data[:-TRAILER_LEN]) & 0xffffffff
    print('version     %s (%s)' % (ver, date))
    print('crc         0x%08x%s' % (crc, '' if crc == calc else ' (MISMATCH)'))
    print('size        %d' % struct.unpack('<I', trailer[36:40])[0])


def main(argv):
    if len(argv) < 3:
        print(__doc__)
        return 1
    cmd = argv[1]
    if cmd == 'unpack':
        data = open(argv[2], 'rb').read()
        raw, _, _ = unpack(data)
        open(argv[3], 'wb').write(raw)
        print('wrote %s (%d bytes)' % (argv[3], len(raw)))
    elif cmd == 'pack':
        raw = open(argv[2], 'rb').read()
        data = open(argv[3], 'rb').read()
        stub, _, trailer = split(data)
        out = pack(raw, stub, trailer)
        open(argv[3], 'wb').write(out)
        print('wrote %s (%d bytes)' % (argv[3], len(out)))
    elif cmd == 'info':
        info(open(argv[2], 'rb').read())
    else:
        print(__doc__)
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv))
