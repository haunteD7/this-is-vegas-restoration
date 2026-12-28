# Decisions

## 2026-12-28 — One canonical Ghidra project

**Decision:** Use `local/ghidra/vegas_ghidra_project` as the only active Ghidra project.

**Reason:** The former `vegas_recomp_2` project contains the latest analysis state. The former `vegas` project is retained as a historical snapshot.

## 2026-12-28 — Separate current material from history

**Decision:** Current instructions and status live in `docs/`; earlier Russian and generated documents are retained under `docs/archive/ru/`.

**Reason:** Historical logs preserve provenance but should not compete with concise current documentation.

## 2026-12-28 — Keep recovered data local

**Decision:** The recovered build, source archives, Ghidra database, and binary snapshots live under `local/` and are excluded from normal Git commits.

**Reason:** These are large binary artifacts and may contain redistributable or proprietary game data. Their identities should be tracked with manifests and hashes instead.
