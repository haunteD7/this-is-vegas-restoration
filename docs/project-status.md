# Project status

**Status:** reviewed
**Last curated:** 2026-12-28

## Canonical artifacts

- Active Ghidra project: `local/ghidra/vegas_ghidra_project.gpr` and `local/ghidra/vegas_ghidra_project.rep/`.
- Research exports: `research/retail/exports/`.
- Reusable scripts: `research/retail/scripts/`.
- Snapshot inventory: `manifests/snapshot-manifest.csv`.

The active Ghidra project was previously named `vegas_recomp_2`. The older `vegas` project is retained under `local/snapshots/legacy_vegas_ghidra_project/` and is not the active project.

## Build state

The recovered Xbox 360 build is partial and is not expected to run in its current state. The build contains a surviving Retail XEX and PDB, a surviving DevUnOptimized XEX and PDB, and many zero-filled or missing resources. A non-zero file is only a candidate for inspection; it is not proof of validity.

The original build layout is preserved under `local/build/07.23.2009_vegas_teambuild/`. The publication archives and metadata are under `local/source/`.

## Reverse-engineering state

The Retail program has been analyzed in Ghidra using the recovered executable and available PDB data. Current exports cover startup, ABI, app initialization, and TLS-related repair/audit stages. These are decompiler exports and audit artifacts, not a reconstructed C++ project.

The most recent research stage represented by the exported material is the TLS audit. Individual export directories retain their historical names for provenance; do not infer that every directory is current merely from its date or name.

## Known limitations

- The recovered content is incomplete and contains many zero-filled files.
- Ghidra function boundaries, ABI details, types, exception handling, and decompiler output still require validation.
- Snapshot GZF files are program snapshots, not textual diffs. They may contain loaded game data.
- Some historical scripts contain absolute paths from the original workspace and must be reviewed before reuse.
- The renamed canonical Ghidra project has not yet been opened and verified after the filesystem reorganization.

## Next actions

- Open and verify `local/ghidra/vegas_ghidra_project.gpr` in Ghidra while it is closed elsewhere.
- Verify that the canonical program and latest analysis are present.
- Add SHA-256 values for local snapshots to `manifests/snapshot-manifest.csv`.
- Decide whether snapshots will be shared through private Git LFS, GitHub Releases, or a separate archive.
