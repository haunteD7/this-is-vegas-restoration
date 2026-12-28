/* Research snapshot, not buildable original source. ABI and exception paths unverified. */

/* WARNING: Function: __savegprlr_26 replaced with injection: retail_verified_savegprlr_26 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 main(void)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  char *pcVar5;
  int iVar8;
  short *psVar9;
  undefined8 uVar6;
  longlong lVar7;
  char *pcVar10;
  undefined1 auStack_550 [8];
  int iStack_548;
  undefined4 uStack_544;
  longlong alStack_540 [2];
  undefined1 auStack_530 [256];
  undefined1 *puStack_430;
  undefined1 auStack_420 [1000];
  
  Function_82E02D08(&iStack_548);
  _GSecondsPerCycle__3NA = DAT_820d90d0 / (double)CONCAT44(iStack_548,uStack_544);
  QueryPerformanceCounter(alStack_540);
  __GStartTime__3NA = (double)alStack_540[0] * _GSecondsPerCycle__3NA;
  wcscpy(0xffffffff836101d8,0xffffffff820dabc8);
  iVar8 = func_0x834fbe9c(auStack_550);
  if (iVar8 == 0) {
    psVar9 = (short *)_KyAlloc__YAPAXI_Z(0x2000);
    memset(auStack_420,0,1000);
    func_0x834fbeac(auStack_420,0);
    wcscat(psVar9,0xffffffff820dab7c);
    iVar8 = __0__TStringConversion__WDVFANSIToTCHAR_Convert___0IA___QAA_PBD_Z
                      (auStack_530,auStack_420);
    wcscat(psVar9,*(undefined4 *)(iVar8 + 0x100));
    if ((puStack_430 != auStack_530) && (puStack_430 != (undefined1 *)0x0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    if (psVar9 != (short *)0x0) goto LAB_82439048;
  }
  else {
    uVar6 = func_0x82e01eb0();
    iVar8 = __0__TStringConversion__WDVFANSIToTCHAR_Convert___0IA___QAA_PBD_Z(auStack_530,uVar6);
    psVar9 = *(short **)(iVar8 + 0x100);
    if ((puStack_430 != auStack_530) && (puStack_430 != (undefined1 *)0x0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
  }
  sVar2 = *psVar9;
  psVar4 = psVar9;
  while ((sVar2 != 0 && (sVar2 != 0x20))) {
    psVar4 = psVar4 + 1;
    sVar2 = *psVar4;
  }
  if ((*psVar4 != 0x20) &&
     (uVar6 = Function_82E01EC0(0xffffffff820dab8c,0xffffffff80000000,1,0,3,0x8000000,0),
     (int)uVar6 != -1)) {
    lVar7 = Function_82E020B8(uVar6,0);
    pcVar10 = (char *)_KyAlloc__YAPAXI_Z(lVar7 + 1);
    Function_82E02120(uVar6,pcVar10,lVar7,&iStack_548,0);
    Function_82E022A0(uVar6);
    pcVar10[iStack_548] = '\0';
    cVar1 = *pcVar10;
    pcVar5 = pcVar10;
    while (((cVar1 != '\n' && (*pcVar5 != '\r')) && (*pcVar5 != '\0'))) {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    *pcVar5 = '\0';
    uVar3 = (uint)(pcVar5 + (7 - (int)pcVar10)) & 0x7fffffff;
    if ((char *)0x7fffffff < pcVar5 + (7 - (int)pcVar10)) {
      uVar3 = 0xffffffff;
    }
    if (_GMalloc__3PAVFMalloc__A == (int *)0x0) {
      _GCreateMalloc__YAXXZ();
    }
    psVar9 = (short *)(**(code **)(*_GMalloc__3PAVFMalloc__A + 0xc))
                                (_GMalloc__3PAVFMalloc__A,uVar3,8,0);
    Function_82E01DA0(psVar9,0xffffffff820daba8,pcVar10);
    (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))(_GMalloc__3PAVFMalloc__A,pcVar10);
  }
LAB_82439048:
  Function_82E02E10(0x20000);
  _GSynchronizeFactory__3PAVFSynchronizeFactory__A = &PTR____7FSynchronizeFactory__6B__83610bd8;
  _GThreadPool__3PAVFQueuedThreadPool__A = &DAT_837263bc;
  _GThreadFactory__3PAVFThreadFactory__A = &PTR____7FRenderCommand__6B__83610bdc;
  (**(code **)(_DAT_837263bc + 4))
            (0xffffffff837263bc,2,0x24,0x8000,0,0xffffffff83720000,0xffffffff837263bc);
  _XeInitD3DDevice__YAXXZ();
  __1FxMemoryAllocationPolicy_Face_OC3Ent__QAA_XZ(0xffffffffffffffff);
  _appXenonInitSplash__YAXXZ();
  func_0x82441380();
  DmRegisterCommandProcessor(0xffffffff820da65c,0xffffffff82434b90);
  __GIsStarted__3HA = 1;
  _GIsGuarded__3HA = 0;
  startup_824387D0(psVar9);
  _GIsGuarded__3HA = 0;
  if (_GConfig__3PAVFConfigCache__A != (int *)0x0) {
    (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x88))();
    if (_GConfig__3PAVFConfigCache__A != (int *)0x0) {
      (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x94))(_GConfig__3PAVFConfigCache__A,1);
    }
    _GConfig__3PAVFConfigCache__A = (int *)0x0;
  }
  (**(code **)(*(int *)_GLog__3PAVFOutputDeviceRedirectorBase__A + 0xc))();
  _GLog__3PAVFOutputDeviceRedirectorBase__A = (undefined *)0x0;
  __GIsStarted__3HA = 0;
  func_0x834fbe6c(0);
  return 0;
}

