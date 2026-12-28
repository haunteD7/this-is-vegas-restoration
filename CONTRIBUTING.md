# Contributing

## Working together

1. Read `AGENTS.md`, `docs/goal-and-scope.md`, and `docs/project-status.md`.
2. Choose one question that can move the project toward the original main menu; check `docs/research-log.md` to avoid repeating completed work.
3. Identify the exact input files, tool versions, and starting snapshot/project state.
4. Prefer read-only investigation first. Keep original game data unchanged and use an isolated working copy for runtime experiments.
5. For a Ghidra change, create a checkpoint, state the expected change, and verify the result before proceeding.
6. Record findings in `docs/research-log.md` and actual artifact/database changes in `docs/change-log.md`. Update current status only when the blocker, verified state, or next action changes.
7. Put detailed exports, scripts, and technical reports under `research/retail/`; include date, source program, tool/version, result, and limitations.
8. Submit changes for review. Do not assume independently modified Ghidra projects can be merged automatically.

## Documentation style

Write current documentation in English. Historical Russian documents remain in `docs/archive/ru/` and are not rewritten as current instructions. Prefer concise statements, links to evidence, and explicit uncertainty over step-by-step narration. Keep the research log (what was learned) separate from the change log (what was changed). Do not treat AI-generated explanations as evidence; verify material claims against artifacts, tool output, or reproducible checks. Review generated code before running it, especially if it writes files or changes the Ghidra database.

## Data handling

Do not commit the game build, source archives, local Ghidra project, or snapshots to ordinary Git history. Review generated exports before publishing. A `.gzf` may contain loaded game data; treat it accordingly. Keep at least one independent backup of local data. Use separate working copies for emulator experiments and do not let tools modify original inputs.
