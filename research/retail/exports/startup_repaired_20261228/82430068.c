/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.
 * Address 0x82430068; signature/types and exception paths are not fully verified.
 * Existing internal functions were preserved. NOT buildable original source.
 */

void _KyFree__YAXPAX_Z(undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x82430080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))(_GMalloc__3PAVFMalloc__A,param_1);
  return;
}

