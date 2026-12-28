# Workflow

The workflow is intentionally small: one question, one isolated experiment, one useful record. Prefer the shortest test that can distinguish between plausible explanations. Do not continue broad decompilation just because more code can be exported.

## One research cycle

1. **Choose a goal-related question.** State what observation would answer it. Example: “Does the unmodified Retail image get accepted by this emulator, and what is its first failure?”
2. **Read current status and relevant prior evidence.** Check `docs/project-status.md`, `docs/research-log.md`, and the linked export before repeating a test.
3. **Record the starting state.** Identify the input files, their hashes where relevant, the emulator/tool version, and the Ghidra project or snapshot if used.
4. **Inspect before changing.** Prefer read-only checks first. Keep original inputs unchanged. Use a separate working copy for runtime tests; do not use hard links for files that an emulator or tool might modify.
5. **Write a prediction.** State the hypothesis, expected observation, and what result would disprove it. Change one factor per run.
6. **Run the smallest useful test.** Save logs, screenshots, commands/settings, and the outcome. For Ghidra edits, create a checkpoint first and keep the operation narrow.
7. **Verify and classify.** Separate direct observations from interpretations. Record failed or inconclusive attempts too; do not promote a hypothesis to fact because it sounds plausible.
8. **Update the records.** Add findings to `docs/research-log.md`; add actual artifact/database changes to `docs/change-log.md`. Update `docs/project-status.md` only when the current blocker, verified state, or next action changes. Put detailed outputs in `research/retail/exports/`.
9. **Decide whether to continue.** Prefer the next test that most directly distinguishes causes of the current blocker. Stop or change direction when evidence shows a required input is unavailable.

## First runtime attempt

The intended first path is:

1. Prepare an isolated working copy of the recovered build and leave source archives and originals untouched.
2. Choose a suitable Xbox 360 emulator build and record its exact version/source and file hash. First verify that the emulator itself starts and can produce a log.
3. Attempt to load the unmodified Retail XEX2 image with the original build directory layout available.
4. Save the complete log, visible result, elapsed time, and emulator settings. Classify the first failure rather than guessing from a black screen.
5. If a specific file or behavior is implicated, inspect that dependency and its provenance. Make a separate test copy and change only one justified factor.
6. Repeat with the same setup and compare. Keep each attempt's inputs and result identifiable.

Do not begin by fabricating configs, mixing packages from unrelated builds, applying a bundle of emulator patches, or continuing unrelated TLS analysis. If runtime evidence points to a code-path question, use the existing Ghidra material for a targeted check.

## Using AI

AI is a research assistant, not evidence about the binary. It can help summarize existing reports, propose competing explanations, explain instructions or file formats, draft read-only analysis scripts, and suggest discriminating tests.

- Give AI the specific question and relevant evidence; ask it to separate facts, hypotheses, and unknowns.
- Verify every material claim against the binary, logs, file contents, a reproducible script, or an existing report. Cite addresses and report paths when recording a conclusion.
- Treat generated code as untrusted until reviewed. Check paths, inputs, output behavior, overwrite behavior, and whether it modifies a Ghidra database before running it.
- Prefer read-only scripts first. Run changing Ghidra scripts only against the canonical project or a disposable copy as appropriate, with a checkpoint and an explicit understanding of expected changes.
- Never let AI silently choose between conflicting artifacts or rewrite historical evidence. Record the conflict and investigate it.
- Record meaningful AI involvement in the relevant research entry (for example, “AI proposed hypothesis X; checked against instructions A–B; rejected”). Do not archive routine chat transcripts unless they are necessary to reproduce a result.
- Do not include private user details in prompts to external services. Keep proprietary game files and sensitive exports local unless their publication is explicitly allowed.

## Evidence labels

Use these labels in notes where they help prevent ambiguity:

- **Observed:** directly seen in a file, log, instruction, or tool output.
- **Hypothesis:** an explanation that still needs a discriminating test.
- **Verified:** checked independently or reproduced by a separate method.
- **Unknown:** not established by available evidence.

A successful decompilation is not proof of correct function boundaries, ABI, or behavior. A non-zero file is not proof of validity. A Ghidra snapshot is not a patched or runnable game.

## Safety and provenance

- Preserve originals and keep emulator experiments isolated.
- Treat snapshots as immutable. Create a new named snapshot for a significant Ghidra state and register it in `manifests/snapshot-manifest.csv`.
- Keep the `.gpr` file and corresponding `.rep/` directory together; do not move or copy an active project while Ghidra is open.
- Do not commit `local/` data, game binaries, archives, or Ghidra databases to normal Git history.
- Review scripts and exports for absolute local paths and unintended game data before sharing.
- Keep the source, tool version, date, limitations, and output path with each substantial generated report.

## Where things go

- Current goal and boundary: `docs/goal-and-scope.md`
- Current state and next action: `docs/project-status.md`
- Chronological questions and findings: `docs/research-log.md`
- Changes to artifacts and analysis state: `docs/change-log.md`
- Stable project choices: `docs/decisions.md`
- Detailed Retail output and reusable Ghidra scripts: `research/retail/`
- Historical documents: `docs/archive/ru/` (provenance only; not current instructions)
