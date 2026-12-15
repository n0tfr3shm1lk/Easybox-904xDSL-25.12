#!/bin/sh
# Wrap a raw iNIC image in an ELF so Ghidra maps it at 0x80001000.
# Usage: make-elf.sh RAW_IMAGE OUT.ELF
set -eu

[ $# -eq 2 ] || { echo "usage: $0 RAW_IMAGE OUT.ELF" >&2; exit 1; }

RAW=$1
OUT=$2
PREFIX=${MIPS_PREFIX:-mips-linux-gnu-}
TMP=$(mktemp -d)
trap 'rm -rf "$TMP"' EXIT

cat > "$TMP/inic.ld" <<'EOF'
SECTIONS { . = 0x80001000; .text : { *(.text) } }
EOF

# The section flags must be set in separate objcopy runs, otherwise the
# contents are cleared or the section is not marked as code.
"${PREFIX}objcopy" -I binary -O elf32-tradlittlemips -B mips "$RAW" "$TMP/a.o"
"${PREFIX}objcopy" --rename-section .data=.text "$TMP/a.o" "$TMP/b.o"
"${PREFIX}objcopy" --set-section-flags .text=contents,alloc,load,readonly,code \
    "$TMP/b.o" "$TMP/c.o"
"${PREFIX}ld" -m elf32ltsmip -T "$TMP/inic.ld" -e 0x80001000 -o "$OUT" "$TMP/c.o"
echo "wrote $OUT (base 0x80001000)"
