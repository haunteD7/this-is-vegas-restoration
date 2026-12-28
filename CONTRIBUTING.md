# Contributing

## Working together

1. Read `AGENTS.md` and `docs/project-status.md`.
2. Agree on the area of research and the snapshot or project state used as a starting point.
3. Work in a separate branch for documents, scripts, and exports.
4. Record the input program, tool version, date, changes, and limitations in a concise report.
5. Submit changes for review. Do not assume independently modified Ghidra projects can be merged automatically.
6. Apply reviewed analysis changes to the canonical Ghidra project, then create and index a snapshot when appropriate.

## Documentation style

Write current documentation in English. Historical Russian documents remain in `docs/archive/ru/` and are not rewritten as current instructions. Prefer concise statements, evidence, and explicit uncertainty over step-by-step narration. Use relative links where possible.

## Data handling

Do not commit the game build, source archives, local Ghidra project, or snapshots to ordinary Git history. Review generated exports before publishing. A `.gzf` may contain loaded game data; treat it accordingly. Keep at least one independent backup of local data.
