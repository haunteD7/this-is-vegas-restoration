# Project status

**Status:** reviewed
**Last curated:** 2026-12-28

## Goal

Reach the original *This Is Vegas* main menu in the recovered Xbox 360 build, if the surviving files and tools allow it. The menu must actually appear and respond to input. The project is not trying to reconstruct a complete source tree or fully decompile the game. See [goal and scope](goal-and-scope.md).

## Current state

- **The game has not been confirmed to run.** The archived launch investigation did not start an emulator or the game. Emulator compatibility with this build and the first runtime failure are unknown.
- The Retail image is `local/build/07.23.2009_vegas_teambuild/VegasGame-Retail.exe`. It is an Xbox 360 XEX2 image despite its `.exe` extension.
- The Retail PDB identity was matched to the executable. Public symbols and a bounded subset of type/signature metadata were imported into Ghidra; the import was partial and does not establish that all types or ABIs are correct.
- The archived launch investigation reports `Engine/Config/Xenon/Cooked/Coalesced.ini`, `vegasGame/Content/FNameTable.xxx`, `Engine.xxx`, and `VegasGame.xxx` as entirely zero-filled. This makes them likely blockers, but does not establish which file the game requests first.
- `VegasGame-DevUnOptimized.exe` is a non-zero XEX2 image that may be useful for comparison. `VegasGame-DevUnOptimized.pdb` is 166,571,008 bytes and was checked to be entirely zero-filled; it is not usable debug data as-is.
- Other non-zero content files have not all been validated. Non-zero does not mean complete or compatible.

## Relevant prior analysis

The canonical Ghidra project is `local/ghidra/vegas_ghidra_project.gpr` with its matching `.rep/` directory. It contains analysis of the Retail program, including partial PDB import, save/restore helper models, selected startup-body and ABI work, `GEngineLoop` typing, and a TLS investigation. These changes apply to the Ghidra analysis database only; the game executable and resources were not patched.

Exports under `research/retail/exports/` preserve individual stages. Their directory names do not by themselves indicate which result is current or most trustworthy; use the linked report and its limitations. The canonical project was not yet reopened and verified after the filesystem reorganization. Do not assume it is healthy solely because snapshots and exports exist.

## Next action

Prepare an isolated copy of the recovered build, select and record an Xbox 360 emulator version, verify that the emulator starts and logs, then attempt one unmodified Retail launch. Save the first complete diagnostic log and classify the first failure before making game changes. Do not start with broad decompilation or guessed resource patches.

If no compatible emulator is available or the build cannot proceed because required zero-filled resources have no compatible surviving copy, record that blocker and the evidence. A reproducible diagnosis is useful, but it is not a successful menu launch.

## Documentation map

- [Goal and scope](goal-and-scope.md) — what success means and what is out of scope.
- [Workflow](workflow.md) — one research cycle, runtime testing, and AI-use rules.
- [Research log](research-log.md) — questions, evidence, and conclusions.
- [Change log](change-log.md) — changes to artifacts and Ghidra analysis.
- [Decisions](decisions.md) — stable project choices.
- `research/retail/exports/` — detailed analysis outputs; `manifests/snapshot-manifest.csv` — recorded Ghidra snapshots.

See [change log](change-log.md) for documentation updates made with this status revision.
