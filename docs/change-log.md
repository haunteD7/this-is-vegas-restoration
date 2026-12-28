# Change log

A chronological record of changes to project artifacts. This is separate from the [research log](research-log.md), which records findings even when no files or analysis database were changed. Preserve older entries; add a new entry when a later operation supersedes or extends one. For large changes, link the detailed report and snapshot manifest entry instead of copying all technical output here.

## 2026-12-28 — Project documentation organized

- **Changed:** Added a goal-and-scope document and separated the current research history from the change history. Updated the workflow to include reversible runtime experiments and explicit AI-use guidance. Updated the current status and navigation links to reflect the goal of reaching the original menu.
- **Reason:** Make the practical goal and next experiment easier to find without losing the historical analysis record.
- **Validation:** Compared current facts with the archived launch investigation, reverse-engineering log, current export summaries, and the recorded all-zero DevUnOptimized PDB check. No game files or Ghidra data were changed.

## 2026-12-28 — Retail Ghidra analysis changes (historical)

The following changes were applied to the Ghidra analysis database; they did **not** patch the Retail executable or restore game resources:

- Imported matching Retail PDB public symbols and a bounded subset of types/signatures. Import was partial; unresolved and deferred records remain.
- Added local call-fixup models for GPR/FPR save/restore helper families and repaired selected startup function bodies within checked PDB ranges.
- Recovered `main` and a startup callee, applied selected engine method parameter-storage corrections, and applied a 40-byte `GEngineLoop` structure.
- Applied an investigative TLS template structure and annotations; restored `ApplyChanges` to a checked 188-byte body.

These are analysis-database changes, not executable changes. Detailed checks and limitations are in `research/retail/exports/` and `archive/ru/reverse_log.md`. Packed-program snapshots are listed in `manifests/snapshot-manifest.csv`; the canonical Ghidra project still requires the reopen verification noted in [project status](project-status.md).

## Future entry template

```text
## YYYY-MM-DD — Short description

- Changed:
- Reason:
- Starting state / snapshot:
- Validation:
- Rollback:
- Evidence:
```
