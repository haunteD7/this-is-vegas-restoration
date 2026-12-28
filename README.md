# This Is Vegas Research

A curated workspace for the partially recovered 2009 Xbox 360 build of *This Is Vegas* and its reverse-engineering research.

## Start here

1. Read [`docs/project-status.md`](docs/project-status.md) for the current state.
2. Read [`docs/workflow.md`](docs/workflow.md) before changing research files.
3. Use [`docs/reverse-engineering.md`](docs/reverse-engineering.md) for analysis context and limitations.
4. Treat `local/` as local-only material: it contains the recovered build, source archives, the Ghidra project, and historical snapshots.

## Repository layout

```text
.
├── README.md
├── AGENTS.md
├── CONTRIBUTING.md
├── docs/
│   ├── project-status.md
│   ├── reverse-engineering.md
│   ├── workflow.md
│   ├── decisions.md
│   └── archive/ru/              # Historical Russian and generated documents
├── research/
│   └── retail/
│       ├── README.md
│       ├── exports/             # Decompiled text, audits, and reports
│       └── scripts/             # Ghidra scripts
├── manifests/
│   └── snapshot-manifest.csv
└── local/                       # Not intended for normal Git commits
    ├── source/                  # Original publication archives and metadata
    ├── build/                   # Recovered game build
    ├── ghidra/                  # Canonical Ghidra project
    └── snapshots/               # Historical GZF/project snapshots
```

## Canonical artifacts

- Canonical Ghidra project: `local/ghidra/vegas_ghidra_project.gpr` with `vegas_ghidra_project.rep/`.
- Current textual research: `research/retail/`.
- Snapshot inventory: `manifests/snapshot-manifest.csv`.
- Historical documents are retained under `docs/archive/ru/`; they are not the current project instructions.

The recovered build is incomplete and is not expected to run as-is. Decompiled `.c` files are analysis output, not recovered or buildable original source code.
