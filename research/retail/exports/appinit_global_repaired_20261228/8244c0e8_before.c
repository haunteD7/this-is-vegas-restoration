/* Research pseudocode, not original buildable source. Remaining ABI/type/EH issues unverified. */

/* WARNING: Function: __savegprlr_19 replaced with injection: retail_verified_savegprlr_19 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _appInit__YAXPB_WPAVFOutputDevice__PAVFOutputDeviceConsole__PAVFOutputDeviceError__PAVFFeedbackContext__PAVFFileManager__PAVFCallbackEventObserver__PAVFCallbackQueryDevice__P6APAVFConfigCache__XZ_Z
               (wchar16 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar3;
  sdword sVar4;
  uint *puVar5;
  undefined8 uVar2;
  UClass__TPI_00011DC3 *pUVar6;
  LLightObject__TPI_0001331A *this_ptr;
  int iVar7;
  ulonglong uVar8;
  wchar16 wVar9;
  undefined8 in_r13;
  int *piVar10;
  int iVar11;
  undefined1 auStack_140 [16];
  int aiStack_130 [2];
  int iStack_128;
  undefined1 auStack_120 [16];
  wchar16 awStack_110 [8];
  FArchive__TPI_00010794 FStack_100;
  
  __GMainThreadId__3KA = GetCurrentThreadId();
  _GFileManager__3PAVFFileManager__A = (undefined *)&_FileManager__3VFFileManagerXenon__A;
  _GCallbackEvent__3PAVFCallbackEventObserver__A = &DAT_8371604c;
  __GCallbackQuery__3PAVFCallbackQueryDevice__A = &PTR____7FCallbackQueryDevice__6B__83610b3c;
  if (*param_1 == L'\"') {
    param_1 = param_1 + 1;
    wVar9 = *param_1;
    if (wVar9 != L'\0') {
      do {
        if (wVar9 == L'\"') break;
        param_1 = param_1 + 1;
        wVar9 = *param_1;
      } while (wVar9 != L'\0');
      if (wVar9 != L'\0') {
        param_1 = param_1 + 1;
      }
    }
  }
  wVar9 = *param_1;
  if (wVar9 != L'\0') {
    do {
      if (wVar9 == L' ') break;
      param_1 = param_1 + 1;
      wVar9 = *param_1;
    } while (wVar9 != L'\0');
    if (wVar9 != L'\0') {
      param_1 = param_1 + 1;
    }
  }
  if ((((*param_1 != L'\0') && (*param_1 == L'\"')) && (param_1[1] != L'\0')) &&
     (param_1[1] == L' ')) {
    param_1 = param_1 + 2;
  }
  wcsncpy(0xffffffff83710690,param_1,0x1000);
  uRam8371268e = 0;
  wcscpy(0xffffffff83705df0,0xffffffff820dd3a8);
  _GError__3PAVFOutputDeviceError__A = &PTR____7FOutputDevice__6B__83610b30;
  _GLogConsole__3PAVFOutputDeviceConsole__A = (int *)0x0;
  (**(code **)(*(int *)_GLog__3PAVFOutputDeviceRedirectorBase__A + 0x10))
            (_GLog__3PAVFOutputDeviceRedirectorBase__A,0xffffffff8361031c);
  (**(code **)(*(int *)_GLog__3PAVFOutputDeviceRedirectorBase__A + 0x10))
            (_GLog__3PAVFOutputDeviceRedirectorBase__A,0);
  puVar3 = (undefined4 *)_KyAlloc__YAPAXI_Z(4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &___7FOutputDevice__6B_;
    *puVar3 = &___7FOutputDeviceDebug__6B_;
  }
  (**(code **)(*(int *)_GLog__3PAVFOutputDeviceRedirectorBase__A + 0x10))
            (_GLog__3PAVFOutputDeviceRedirectorBase__A,puVar3);
  _GWarn__3PAVFFeedbackContext__A = &DAT_83715fe0;
  sVar4 = _ParseParam__YAHPB_W0_Z(param_1,L"WARNINGSASERRORS");
  if (sVar4 == 1) {
    _GWarn__3PAVFFeedbackContext__A[7] = 1;
  }
  sVar4 = _ParseParam__YAHPB_W0_Z(param_1,L"UNATTENDED");
  if ((sVar4 == 1) || (sVar4 = _ParseParam__YAHPB_W0_Z(param_1,L"TESTBOTMODE"), sVar4 == 1)) {
    _GIsUnattended__3HA = 1;
  }
  sVar4 = _ParseParam__YAHPB_W0_Z(param_1,L"SILENT");
  if (sVar4 == 1) {
    _GIsSilent__3HA = 1;
  }
  (**(code **)(*(int *)_GFileManager__3PAVFFileManager__A + 4))
            (_GFileManager__3PAVFFileManager__A,1);
  (**(code **)(*(int *)_GFileManager__3PAVFFileManager__A + 0x44))();
  if ((_GLogConsole__3PAVFOutputDeviceConsole__A != (int *)0x0) &&
     (sVar4 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"LOG"), sVar4 != 0)) {
    (**(code **)(*_GLogConsole__3PAVFOutputDeviceConsole__A + 0x10))
              (_GLogConsole__3PAVFOutputDeviceConsole__A,1);
  }
  __GUnicodeOS__3HA = 1;
  _GConfig__3PAVFConfigCache__A = (int *)func_0x82490af8();
  puVar5 = (uint *)_appGameConfigDir__YA_AVFString__XZ(auStack_140);
  if (puVar5[1] == 0) {
    uVar8 = 0xffffffff820dd178;
  }
  else {
    uVar8 = (ulonglong)*puVar5;
  }
  _appSprintf__VA__YAHPA_WPB_WZZ
            (0xffffffff8370de40,0xffffffff820dd464,uVar8,0xffffffff820dd39c,0xffffffff836101d8);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_140);
  puVar5 = (uint *)_appGameConfigDir__YA_AVFString__XZ(auStack_140);
  if (puVar5[1] == 0) {
    uVar8 = 0xffffffff820dd178;
  }
  else {
    uVar8 = (ulonglong)*puVar5;
  }
  _appSprintf__VA__YAHPA_WPB_WZZ
            (0xffffffff8370fe40,0xffffffff820dd488,uVar8,0xffffffff820dd39c,0xffffffff836101d8);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_140);
  puVar5 = (uint *)_appGameConfigDir__YA_AVFString__XZ(auStack_140);
  if (puVar5[1] == 0) {
    uVar8 = 0xffffffff820dd178;
  }
  else {
    uVar8 = (ulonglong)*puVar5;
  }
  _appSprintf__VA__YAHPA_WPB_WZZ
            (0xffffffff8370f640,0xffffffff820dd4a8,uVar8,0xffffffff820dd39c,0xffffffff836101d8);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_140);
  uVar2 = _appGameConfigDir__YA_AVFString__XZ(auStack_120);
  puVar5 = (uint *)__HFString__QBA_AV0_PB_W_Z(auStack_140,uVar2,0xffffffff820dd4c8);
  if (puVar5[1] == 0) {
    uVar8 = 0xffffffff820dd178;
  }
  else {
    uVar8 = (ulonglong)*puVar5;
  }
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x84))(_GConfig__3PAVFConfigCache__A,uVar8);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_140);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_120);
  func_0x824416a0();
  func_0x826d77f0();
  func_0x82464608();
  _GMem__3VFMemStack__A = 0;
  uRam836cb404 = 0x10000;
  DAT_836cb408 = 0;
  DAT_836cb400 = 0;
  uRam836cb40c = 0;
  pUVar6 = _StaticClass_USystem__SAPAVUClass__XZ();
  this_ptr = (LLightObject__TPI_0001331A *)
             _GetDefaultLightObject_UClass__QAAPAVLLightObject__H_Z(pUVar6,0);
  FStack_100.__vfptr_0 = &___7FArchive__6B_;
  _Reset_FArchive__IAAXXZ(&FStack_100);
  pUVar6 = _StaticClass_USystem__SAPAVUClass__XZ();
  (**(code **)(*(int *)pUVar6 + 0xfc))(pUVar6,&FStack_100,0);
  _LoadConfig_LLightObject__QAAXPAVUClass__PB_WKPAVUProperty___Z
            (this_ptr,(UClass__TPI_00011DC3 *)0x0,(wchar16 *)0x0,1,(UProperty__TPI_00013824 *)0x0);
  uVar1 = _GObjTransientPkg_UObject__0PAVUPackage__A;
  pUVar6 = _StaticClass_USystem__SAPAVUClass__XZ();
  iVar7 = _StaticAllocateObject_UObject__SAPAV1_PAVUClass__PAV1_VFName__W4EObjectFlags__1PAVFOutputDevice__11PAUFObjectInstancingGraph__H_Z
                    (pUVar6,uVar1,0,0,0,0xffffffff83610b30,0,0);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = func_0x8244ce58();
  }
  piVar10 = (int *)in_r13;
  iVar11 = 0;
  _GSys__3PAVUSystem__A = iVar7;
  *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 0x1000;
  if (0 < *(int *)(iVar7 + 0xac)) {
    do {
      func_0x8244f4a8(auStack_140);
      piVar10 = (int *)in_r13;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(_GSys__3PAVUSystem__A + 0xac));
  }
  sVar4 = _Parse__YAHPB_W0PA_WH_Z
                    ((wchar16 *)&_GCmdLine__3PA_WA,L"LANGUAGEFORCOOKING=",awStack_110,8);
  if (sVar4 == 1) {
    func_0x8246de28(awStack_110);
  }
  else {
    puVar5 = (uint *)func_0x824419f0(aiStack_130);
    if (puVar5[1] == 0) {
      uVar8 = 0xffffffff820dd178;
    }
    else {
      uVar8 = (ulonglong)*puVar5;
    }
    func_0x8246de28(uVar8);
    if ((-1 < iStack_128) && (aiStack_130[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
  }
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x84))(_GConfig__3PAVFConfigCache__A,0);
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x74))();
  if (_GMalloc__3PAVFMalloc__A == (int *)0x0) {
    _GCreateMalloc__YAXXZ();
  }
  iVar7 = (**(code **)(*_GMalloc__3PAVFMalloc__A + 0xc))(_GMalloc__3PAVFMalloc__A,0x2c,8,0);
  if (iVar7 == 0) {
    _GPackageFileCache__3PAUFPackageFileCache__A = (int *)0x0;
  }
  else {
    _GPackageFileCache__3PAUFPackageFileCache__A = (int *)func_0x8244c9f8();
  }
  (**(code **)(*_GPackageFileCache__3PAUFPackageFileCache__A + 4))();
  func_0x82713180();
  if (_GMalloc__3PAVFMalloc__A == (int *)0x0) {
    _GCreateMalloc__YAXXZ();
  }
  puVar3 = (undefined4 *)
           (**(code **)(*_GMalloc__3PAVFMalloc__A + 0xc))(_GMalloc__3PAVFMalloc__A,4,8,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &___7FDeferredCleanupInterface__6B_;
    *puVar3 = &___7MwyTrafficLightObjectDeleter_MainThread__6B_;
  }
  *(undefined4 **)(*piVar10 + 0x18) = puVar3;
  return;
}

