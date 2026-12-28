/* Raw Ghidra MCP output, 2026-12-28.
 * Program: /VegasGame-Retail.exe; PowerPC:BE:64:A2ALT-32addr.
 * NOT BUILDABLE SOURCE. See ../../../reverse_log.md and ../../README.md.
 * Function boundaries and types are unverified. No PDB names applied.
 */

/* 0x82E026C0: current body 8 bytes; BLOCKED: truncated at suspect noreturn helper. */
void Function_82E026C0(void)

{
                    // WARNING: Subroutine does not return
  FUN_831ee448();
}

/* 0x831EE448: current body 4 bytes; INVALID AS SEMANTIC RECONSTRUCTION.
 * Ghidra metadata: noreturn undefined FUN_831ee448(void).
 * Sole decoded instruction: std r28,-0x28(r1).
 * The return below is decompiler output, NOT evidence of a real return.
 */
void FUN_831ee448(void)

{
  return;
}

/* 0x82430068: current body 28 bytes; indirect tail call, prototype unverified.
 * Signature metadata says undefined FUN_82430068(void), conflicting with
 * the decompiler-inferred argument below. Preserve this discrepancy.
 */
void FUN_82430068(undefined8 param_1)

{
                    // WARNING: Could not recover jumptable at 0x82430080. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_83705dc8 + 0x14))(DAT_83705dc8,param_1);
  return;
}

/* 0x82430090: current body 8 bytes; BLOCKED: analogous truncated body. */
void Function_82430090(void)

{
                    // WARNING: Subroutine does not return
  FUN_831ee44c();
}
