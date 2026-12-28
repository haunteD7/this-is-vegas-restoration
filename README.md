# This Is Vegas Research

A fan project investigating whether the partially recovered 2009 Xbox 360 build of *This Is Vegas* can reach its original main menu.

## Start here

1. Read [`docs/project-status.md`](docs/project-status.md) for the current state and next action.
2. Read [`docs/goal-and-scope.md`](docs/goal-and-scope.md) for the goal and what is out of scope.
3. Follow [`docs/workflow.md`](docs/workflow.md) for research, runtime tests, and AI-assisted work.
4. Use [`docs/research-log.md`](docs/research-log.md) for findings and [`docs/change-log.md`](docs/change-log.md) for changes.
5. Consult [`docs/reverse-engineering.md`](docs/reverse-engineering.md) for target and analysis limitations.

## Repository layout

```text
.
├── README.md
├── AGENTS.md
├── CONTRIBUTING.md
├── docs/
│   ├── project-status.md       # Current state and next action
│   ├── goal-and-scope.md       # What success means
│   ├── workflow.md             # Research cycle and AI guidance
│   ├── research-log.md         # Questions, evidence, conclusions
│   ├── change-log.md           # Changes to project artifacts
│   ├── decisions.md            # Stable project choices
│   ├── reverse-engineering.md  # Target and analysis limitations
│   └── archive/ru/             # Historical Russian documents
├── research/
│   └── retail/
│       ├── README.md
│       ├── exports/            # Decompiled text, audits, and reports
│       └── scripts/            # Ghidra scripts
├── manifests/
│   └── snapshot-manifest.csv
└── local/                      # Local-only material; not normal Git content
    ├── source/                 # Publication metadata and source archives
    ├── build/                  # Recovered game build
    ├── ghidra/                 # Canonical Ghidra project
    └── snapshots/              # Historical GZF/project snapshots
```

## Canonical artifacts

- Canonical Ghidra project: `local/ghidra/vegas_ghidra_project.gpr` with `vegas_ghidra_project.rep/`.
- Current state and next action: `docs/project-status.md`.
- Research history and artifact-change history: `docs/research-log.md` and `docs/change-log.md`.
- Retail analysis outputs and reusable scripts: `research/retail/`.
- Snapshot inventory: `manifests/snapshot-manifest.csv`.

The recovered build is incomplete and is not expected to run as-is. Decompiled `.c` files are analysis output, not recovered or buildable original source code. Reaching the original menu has not been confirmed.
