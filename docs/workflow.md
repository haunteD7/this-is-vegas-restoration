# Workflow

## Starting work

1. Read `AGENTS.md`, `CONTRIBUTING.md`, and `docs/project-status.md`.
2. Identify the input snapshot or canonical Ghidra project.
3. Record the intended question and the evidence needed to answer it.
4. Do not modify `local/snapshots/`.

## Ghidra work

The canonical project is the pair:

```text
local/ghidra/vegas_ghidra_project.gpr
local/ghidra/vegas_ghidra_project.rep/
```

Keep Ghidra closed before moving or copying this pair. Before a major change, create a new program snapshot and record its provenance. A snapshot is a complete state, not a mergeable patch.

## Research output

Put reusable scripts in `research/retail/scripts/`. Put exported pseudocode, indexes, audits, and reports in `research/retail/exports/`. New reports should state:

- date;
- source program and image base, when relevant;
- Ghidra and loader versions, when relevant;
- operation performed;
- result;
- limitations;
- status: `draft`, `reviewed`, or `verified`.

Use a stable directory name for a research topic. If a dated snapshot is needed, use `YYYY-MM-DD-topic` and add it to the manifest.

## Documentation

Current documentation is in English. Historical Russian and generated documents are kept under `docs/archive/ru/`. Update `docs/project-status.md` when the canonical project, latest accepted result, or known limitations change. Record important choices in `docs/decisions.md`.

## GitHub collaboration

Commit documentation, scripts, text exports, and manifests. Do not commit `local/` to ordinary Git history. If a GZF is shared privately, use an explicitly documented LFS or Release workflow and record its SHA-256. Review every generated export before publishing.
