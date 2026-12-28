# Repository rules

## Source of truth

- `docs/project-status.md` is the source of truth for the current state and next action.
- `docs/goal-and-scope.md` defines the project's practical goal and boundaries.
- `docs/research-log.md` records findings; `docs/change-log.md` records artifact changes.
- Current documentation and new reports are written in English; historical documents retain their original language under `docs/archive/`.
- `local/ghidra/` contains the one canonical active Ghidra project.
- `local/snapshots/` is historical and immutable. Do not edit a snapshot in place.
- `research/retail/` contains accepted research artifacts and reproducible scripts.

## Naming

- Use lowercase kebab-case for new directories and Markdown files.
- Use ISO dates: `YYYY-MM-DD`.
- Use stable names for concepts; use dates and stage names only for snapshots.
- Do not use vague names such as `final`, `latest`, `new`, `fixed`, or `temp`.

## Status labels

Use one of these labels in documents and snapshot manifests:

- `draft` — work in progress
- `reviewed` — manually checked
- `verified` — independently checked
- `superseded` — replaced by a newer artifact
- `historical` — retained for provenance only

## Research rules

- Separate facts, hypotheses, decisions, and TODOs.
- Every generated report must state its date, source program, tool/version, and limitations.
- Never describe decompiler output as original source code.
- Do not silently overwrite an existing result.
- Preserve provenance when moving or renaming files.
- Prefer a reproducible Ghidra script over an undocumented manual edit.

## Ghidra rules

- Keep one canonical active project: `vegas_ghidra_project`.
- The `.gpr` file and matching `.rep/` directory are one project and must be moved or copied together while Ghidra is closed.
- Historical snapshots are not mergeable Git revisions. Treat them as complete states.
- Before a major change, create a named snapshot and update `manifests/snapshot-manifest.csv`.
- Scripts that contain absolute paths must be fixed or documented before reuse.

## Agent rules

Before making changes, read this file, `CONTRIBUTING.md`, and `docs/project-status.md`. Do not delete historical material unless explicitly requested. If a generated result conflicts with an existing result, stop and document the conflict instead of choosing silently.
