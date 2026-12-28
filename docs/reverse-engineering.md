# Reverse-engineering notes

## Target

- Game: *This Is Vegas*
- Platform: Xbox 360 / Xenon
- Main analyzed program: `VegasGame-Retail.exe` (XEX2 data despite the `.exe` extension)
- Available debug data: `VegasGame-Retail.pdb`
- Ghidra language used by the existing analysis: `PowerPC:BE:64:A2ALT-32addr`
- XEX loader: Warranty Voider XEX Loader

## What the exports mean

The directories under `research/retail/exports/` are dated research outputs. They preserve the state of the analysis at different stages: PDB import, save/restore helper repair, startup repair, ABI repair, app initialization, and TLS audit. A `.c` file is decompiler pseudocode, not original source code and not necessarily compilable.

`before` and `after` files represent a transformation or audit pair. `audit`, `verification`, and `repair` files document checks made at that stage. Historical outputs must not be edited in place.

## Evidence levels

- **Fact:** directly supported by a file, hash, Ghidra state, or reproducible command.
- **Observation:** a result seen during analysis but not independently confirmed.
- **Hypothesis:** an interpretation that still needs a test.
- **Verified:** independently checked against the binary, disassembly, another analysis, or a reproducible script.

Use these labels in new notes and reports.

## Important limitation

A successful Ghidra analysis or decompilation does not establish that the recovered executable or resources are complete. The build contains zero-filled resources and the original source code is unavailable.
