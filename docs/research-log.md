# Research log

A chronological record of questions investigated and what the evidence showed. Keep entries concise; put detailed listings, tables, and command output in linked reports under `research/retail/exports/`. Distinguish direct observations from interpretation. Do not rewrite older findings when later evidence supersedes them—add a later entry and link it.

## 2026-12-28 — Launch feasibility became the primary goal

**Question:** Is it more useful to continue broad decompilation or make a first attempt to run the recovered build?

**Evidence:** The Retail XEX2 image is present, but the archived file audit and later byte checks report important startup candidates—`Coalesced.ini`, `FNameTable.xxx`, `Engine.xxx`, and `VegasGame.xxx`—as all-zero files. Additional archives were inspected by listing/CRC; the archived report says those checks did not reveal replacements for the key missing files. No emulator or game launch was performed in that investigation.

**Conclusion:** Prefer an unmodified Retail launch attempt and use its first real diagnostic failure to guide further work. Do not treat Ghidra exports as game fixes. If the required content is unavailable, document the blocker and the evidence rather than inventing replacements.

**Limitations:** Emulator compatibility with this particular build was not established. The archive comparison was not a byte-for-byte validation of every extracted file. See the historical [launch investigation](archive/ru/План_запуска_до_меню.md).

## 2026-12-28 — Retail PDB and startup analysis

**Question:** Can the Retail PDB provide usable labels and help recover the startup path?

**Evidence:** The Retail executable's RSDS identity matched the PDB GUID and DBI age. A custom public-symbol pass validated 118,849 public entries (118,846 exact name/address matches; three import-thunk names differ due to control-byte normalization). A bounded metadata pass imported 34,673 types and applied 2,048 signatures and 406 global data types. The type/signature import was partial; 46,302 signature records were deferred, and unresolved/unsupported records remain.

**Conclusion:** The matching PDB is useful, but PDB-derived signatures and types are not automatically authoritative for optimized machine code. The initial importer failure was an age-field comparison issue; it did not prove the PDB corrupt.

**Limitations:** Not all metadata was imported or validated. The source executable and PDB were not patched. See `research/retail/exports/reports/` and the archived [reverse-engineering log](archive/ru/reverse_log.md).

## 2026-12-28 — Startup helpers and function bodies

**Question:** Are short Ghidra function bodies hiding a useful startup call chain?

**Evidence:** Save/restore helper models were applied and audited: 72 helper entries were checked, with 25,407 direct calls across the audited families and no remaining incorrectly terminated calls in that check. PDB-bounded startup bodies were recovered without merging separately represented internal functions. The observed direct-call chain is CRT → `main` (`0x82438DE0`) → startup function (`0x824387D0`) → `PreInit`, `Init`, `Tick`, and `Exit` call sites.

**Conclusion:** The Retail program contains a navigable startup path for targeted analysis. The exports are analysis evidence, not executable patches or proof that the game can boot.

**Limitations:** Function-boundary and ABI questions remain. Some internal functions may be exception/cleanup funclets; that classification is not established. Full Auto Analysis was not run. See `research/retail/exports/startup_repaired_20261228/` and `main_repaired_20261228/`.

## 2026-12-28 — Engine ABI and global data

**Question:** Are several engine methods being decompiled with a misleading `this` parameter?

**Evidence:** A raw-instruction entry-frontier audit and caller evidence supported a binary-facing parameter-storage correction for `PreInit`, `Init`, `Tick`, and `Exit`. A 40-byte PDB structure was applied to `GEngineLoop` at `0x837162F0`; checks compared relevant machine bytes before and after. The reports describe coverage, overlaps, helper state, and remaining uncertainty.

**Conclusion:** Some previous object-pointer interpretations were misleading for these optimized functions. The applied models describe observed machine-level interfaces; they do not establish the original source-level C++ declarations.

**Limitations:** ABI for the whole program is not verified. Several callees, types, and exception-handling details remain uncertain. See `research/retail/exports/abi_repair_20261228/` and `appinit_global_repaired_20261228/`.

## 2026-12-28 — TLS path through r13

**Question:** Is the `in_r13` access in `appInit` an ordinary missing function argument?

**Evidence:** The TLS directory, 28-byte template, PDB labels, and accesses in `appInit` and `MwyTrafficLightObjectDeleter_WorkerThread::ApplyChanges` support a thread-local access path through r13. `ApplyChanges` was restored to its checked 188-byte PDB span and read-only audited.

**Conclusion:** Do not replace the runtime TLS access with the template's static address or add r13 as an ordinary appInit argument. This is a targeted analysis result, not a game-build fix.

**Limitations:** The full platform role of r13, worker-thread lifecycle, and complete object layout remain unresolved. See `research/retail/exports/r13_tls_audit_20261228/`.

## Open questions

- Does a compatible emulator accept and execute the unmodified Retail XEX2 image?
- What is the first reproducible runtime failure, if it does not reach the menu?
- Which missing or zero-filled files are actually requested before the original menu?
- Is there a compatible, non-zero copy of any required startup resource among the user's available materials?
- What exact startup map or UI scene is expected? The presence of pause-menu assets does not answer this.

Update this section when an experiment answers a question. Current next steps are in [project status](project-status.md).
