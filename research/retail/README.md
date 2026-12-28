# Retail research

This directory contains research artifacts for the Retail program.

```text
research/retail/
├── README.md
├── exports/       # Decompiled text, reports, audits, and indexes
└── scripts/       # Ghidra scripts used to produce or inspect results
```

The export directories retain historical stage names so their provenance is not lost. They are not ordered by trust automatically. Consult `docs/project-status.md` and each directory's README, audit, or verification files before using an output.

The `.c` files are Ghidra decompiler output. They are not recovered original source code and are not expected to compile as-is.
