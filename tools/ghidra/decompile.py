#!/usr/bin/env python3
"""Decompile selected functions of an iNIC Ghidra project with pyghidra.

Requires Ghidra with pyghidra and GHIDRA_INSTALL_DIR set, for example:

  export GHIDRA_INSTALL_DIR=/opt/ghidra
  python3 tools/ghidra/decompile.py PROJECT_DIR PROJECT_NAME /prog.elf \
      800425c8 800e2410

PROGRAM_PATH is the path inside the Ghidra project (usually /<elf name>).
An address with no function yet (for example a jalr target) is disassembled
and turned into a function first.
"""

import os
import sys

if not os.environ.get("GHIDRA_INSTALL_DIR"):
    sys.exit("set GHIDRA_INSTALL_DIR to the Ghidra installation directory")

import pyghidra

pyghidra.start()

from ghidra.app.cmd.disassemble import DisassembleCommand
from ghidra.app.cmd.function import CreateFunctionCmd
from ghidra.app.decompiler import DecompInterface, DecompileOptions
from ghidra.util.task import ConsoleTaskMonitor


def main(argv):
    if len(argv) < 5:
        print(__doc__)
        return 1
    projdir, projname, progpath = argv[1:4]
    addrs = [int(x, 16) for x in argv[4:]]

    proj = pyghidra.open_project(projdir, projname)
    program, consumer = pyghidra.consume_program(proj, progpath)
    try:
        space = program.getAddressFactory().getDefaultAddressSpace()
        listing = program.getListing()
        functions = program.getFunctionManager()
        decomp = DecompInterface()
        decomp.setOptions(DecompileOptions())
        decomp.openProgram(program)
        monitor = ConsoleTaskMonitor()

        for value in addrs:
            addr = space.getAddress(value)
            tx = program.startTransaction("ensure function")
            try:
                if listing.getInstructionAt(addr) is None:
                    DisassembleCommand(addr, None, True).applyTo(program, monitor)
                func = functions.getFunctionContaining(addr)
                if func is None:
                    CreateFunctionCmd(addr).applyTo(program, monitor)
                    func = functions.getFunctionContaining(addr)
            finally:
                program.endTransaction(tx, True)

            print("=" * 70)
            if func is None:
                print("// no function at 0x%x" % value)
                continue
            print("// FUNC %s @ %s size=%d" % (
                func.getName(), func.getEntryPoint(),
                func.getBody().getNumAddresses()))
            print("=" * 70)
            res = decomp.decompileFunction(func, 120, monitor)
            if res and res.decompileCompleted():
                print(res.getDecompiledFunction().getC())
            else:
                print("// decompile failed: %s" % (
                    res.getErrorMessage() if res else "no result"))
    finally:
        program.release(consumer)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
