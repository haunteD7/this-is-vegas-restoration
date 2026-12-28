# Goal and scope

## Goal

The project's primary goal is to get the recovered *This Is Vegas* Xbox 360 build to its **original main menu**, if the surviving files and available tools make that possible.

A successful result means the original build reaches the actual menu, displays it, and responds to input. A splash screen, emulator window, video playback, or separately recreated menu does not count.

## Scope

The project favors practical experiments that move toward the goal:

- try the unmodified Retail build in a suitable Xbox 360 emulator;
- capture and understand the first reproducible startup failure;
- identify which files and startup dependencies are actually required;
- make the smallest reversible change that tests a specific explanation;
- use targeted Ghidra analysis when runtime logs and file inspection are not enough.

This is **not** a commitment to:

- reconstruct the complete original source tree or produce a buildable C++ project;
- fully decompile the game or repair every function in Ghidra;
- restore all missing game content;
- make unrelated systems, levels, or gameplay work;
- claim success from a later boot stage without evidence that the original menu appeared.

If essential data is missing and no compatible copy is available, a well-supported diagnosis of the blocker is a useful outcome. It is not the same as reaching the menu.

## Starting facts and limits

- The surviving Retail image is `VegasGame-Retail.exe`; despite the extension, it is an Xbox 360 XEX2 image, not a Windows executable.
- The Retail image and matching PDB have been used for Ghidra analysis. The PDB identity was matched and a partial import of symbols and type metadata was applied; this does not establish that every type or ABI is correct.
- The recovered build is incomplete. Key files including `Coalesced.ini`, `FNameTable.xxx`, `Engine.xxx`, and `VegasGame.xxx` were reported and rechecked as entirely zero-filled in the archived launch investigation.
- `VegasGame-DevUnOptimized.exe` is a non-zero XEX2 candidate for comparison. Its same-named PDB is 166,571,008 bytes but was verified to be entirely zero-filled; do not describe it as usable debug data.
- The exported `.c` files are Ghidra decompiler output, not original source and not necessarily compilable.
- The archived launch investigation did not run the game or emulator. Reaching the menu remains unconfirmed. Emulator installation, compatibility with this build, and the first runtime failure remain unverified.

See [project status](project-status.md), [research log](research-log.md), and the dated evidence in `research/retail/exports/` for details and limitations.
