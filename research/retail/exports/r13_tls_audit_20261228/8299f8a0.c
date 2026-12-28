/* Research snapshot; TLS annotations do not resolve runtime base address. */

/* WARNING: Function: __savegprlr_26 replaced with injection: retail_verified_savegprlr_26 */

void _ApplyChanges_MwyTrafficLightObjectDeleter_WorkerThread__QAAXXZ(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_r13;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar1 = *in_r13;
    iVar4 = 0;
    do {
      (**(code **)(**(int **)(iVar1 + 0x18) + 4))
                (*(int **)(iVar1 + 0x18),*(undefined4 *)(iVar4 + *(int *)(param_1 + 0x10)));
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (iVar3 < *(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (_GMalloc__3PAVFMalloc__A == (int *)0x0) {
      _GCreateMalloc__YAXXZ();
    }
    uVar2 = (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x10))(_GMalloc__3PAVFMalloc__A,uVar2,0,8);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  return;
}

