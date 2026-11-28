/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___::Run @ 0x100BA3B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bd75fef5465dda96001e23f23c02373f___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AAEXXZ @ 0x101DD7E9 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@ABU01@@Z @ 0x100A8C38 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z @ 0x100A8C5E (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU?$pair@$$T$$T@1@@Z @ 0x100AB1A1 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ @ 0x100B4EA0 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x100B4EF3 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YG?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x100B7747 (--$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YG-AV-$shared_ptr@UBroadcastDVRActiveAppInfo@@@.c)
 *     ??0GameConfigInfo@@QAE@XZ @ 0x100B77BE (--0GameConfigInfo@@QAE@XZ.c)
 *     ?CopyTo@GameConfigInfo@@QAEJPAU1@@Z @ 0x100B77DB (-CopyTo@GameConfigInfo@@QAEJPAU1@@Z.c)
 *     ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UAGJIPAE@Z @ 0x100B7860 (-GetCapturingEnabledForProcess@BroadcastDVRComponent@@UAGJIPAE@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QAEXXZ @ 0x100B793C (-_Decwref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAX@1@$$QAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x100B796F (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ??$_Insert_nohint@AAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PAX@1@@Z @ 0x100B79F9 (--$_Insert_nohint@AAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroa.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z @ 0x100B7B96 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AAEXPAUBroadcastDVRActiveAppInfo@@@Z @ 0x100BA142 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AAEXPAUBr.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ @ 0x100BA320 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z @ 0x100F358D (-RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A9A (-NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1019B630 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$IAs_ea_1019B630.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB6A (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCal.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QAE@AAY0DO@$$CBG@Z @ 0x101D6739 (--$-0$0DO@@StringReference@Internal@Windows@@QAE@AAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@1@@Z @ 0x101D67D9 (--$ActivateInstance@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@Foundation.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU01@@Z @ 0x101D87C8 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRAc_ea_101D87C8.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SGXXZ @ 0x101DA2EB (-GameExit@BroadcastDVRTraceProvider@@SGXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AAEX_N@Z @ 0x101DB9C5 (-NotifyGameFocusChanged@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x101DBD66 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUBroadcastDVRActiveAppInfo@@K_NPA_N@Z @ 0x101DD07D (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture.c)
 */

void __thiscall BroadcastDVRComponent::OnApplicationViewChangedTask(
        std::_Ref_count_base *this,
        struct IApplicationView *a2,
        int a3)
{
  std::_Ref_count_base *v3; // ebx
  int v4; // edi
  BroadcastDVRComponent *v5; // ecx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  void *v10; // eax
  std::_Ref_count_base *v11; // eax
  std::_Ref_count_base *v12; // esi
  int v13; // eax
  int v14; // edx
  std::_Ref_count_base *v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  std::_Ref_count_base *v19; // edx
  int *v20; // ecx
  int v21; // eax
  int *v22; // esi
  BroadcastDVRComponent *v23; // ecx
  unsigned int v24; // eax
  int v25; // edx
  int v26; // ecx
  _DWORD *v27; // edx
  int *v28; // eax
  _DWORD *v29; // ecx
  volatile signed __int32 *v30; // edx
  struct BroadcastDVRActiveAppInfo *v31; // eax
  std::_Ref_count_base *v32; // ecx
  struct GameConfigInfo *v33; // eax
  struct BroadcastDVRActiveAppInfo *v34; // ecx
  struct BroadcastDVRActiveAppInfo *v35; // edx
  unsigned int v36; // eax
  int v37; // edx
  struct GameConfigInfo *v38; // ecx
  HWND v39; // esi
  struct BroadcastDVRActiveAppInfo **v40; // edx
  struct BroadcastDVRActiveAppInfo *v41; // ecx
  std::_Ref_count_base *v42; // eax
  std::_Ref_count_base *v43; // edx
  int (__stdcall *v44)(int **, unsigned int, bool *); // esi
  void *CapturingEnabledForProcess; // eax
  struct BroadcastDVRActiveAppInfo *v46; // eax
  int *v47; // esi
  std::_Ref_count_base *v48; // eax
  int v49; // edx
  void *v50; // eax
  struct BroadcastDVRActiveAppInfo *v51; // esi
  std::_Ref_count_base *v52; // eax
  int v53; // ecx
  std::_Ref_count_base *v54; // eax
  struct BroadcastDVRActiveAppInfo *v55; // ecx
  int v56; // eax
  std::_Ref_count_base *v57; // ecx
  std::_Ref_count_base *v58; // ecx
  struct BroadcastDVRActiveAppInfo *v59; // ecx
  char v60; // al
  std::_Ref_count_base *v61; // eax
  struct BroadcastDVRActiveAppInfo *v62; // ecx
  struct BroadcastDVRActiveAppInfo *v63; // eax
  int v64; // ebx
  BroadcastDVRComponent *v65; // ecx
  unsigned int v66; // eax
  int v67; // edx
  std::_Ref_count_base *v68; // esi
  _DWORD *v69; // eax
  _DWORD *v70; // edi
  _DWORD *v71; // ebx
  std::_Ref_count_base *v72; // edi
  BOOL v73; // [esp-8h] [ebp-160h]
  uintptr_t v74; // [esp-4h] [ebp-15Ch] BYREF
  char *v75; // [esp+4h] [ebp-154h]
  int v76; // [esp+8h] [ebp-150h]
  _BYTE v77[8]; // [esp+10h] [ebp-148h] BYREF
  _BYTE v78[32]; // [esp+18h] [ebp-140h] BYREF
  HSTRING string; // [esp+38h] [ebp-120h]
  struct BroadcastDVRActiveAppInfo *v80; // [esp+40h] [ebp-118h]
  std::_Ref_count_base *v81; // [esp+44h] [ebp-114h]
  struct BroadcastDVRActiveAppInfo *v82; // [esp+48h] [ebp-110h]
  _DWORD *v83; // [esp+4Ch] [ebp-10Ch]
  struct BroadcastDVRActiveAppInfo **v84; // [esp+50h] [ebp-108h]
  int v85; // [esp+54h] [ebp-104h]
  std::_Ref_count_base *v86; // [esp+58h] [ebp-100h]
  int v87; // [esp+5Ch] [ebp-FCh] BYREF
  std::_Ref_count_base *v88; // [esp+60h] [ebp-F8h]
  int v89; // [esp+64h] [ebp-F4h]
  _DWORD *v90; // [esp+68h] [ebp-F0h]
  int *v91; // [esp+6Ch] [ebp-ECh] BYREF
  int *v92; // [esp+70h] [ebp-E8h]
  char *v93; // [esp+74h] [ebp-E4h]
  struct BroadcastDVRActiveAppInfo *v94; // [esp+78h] [ebp-E0h]
  std::_Ref_count_base *v95; // [esp+7Ch] [ebp-DCh]
  PCWSTR StringRawBuffer; // [esp+80h] [ebp-D8h]
  void *v97; // [esp+84h] [ebp-D4h]
  int v98; // [esp+88h] [ebp-D0h]
  std::_Ref_count_base *v99; // [esp+8Ch] [ebp-CCh]
  std::_Ref_count_base **v100; // [esp+90h] [ebp-C8h]
  char *v101; // [esp+94h] [ebp-C4h]
  void *v102; // [esp+98h] [ebp-C0h]
  std::_Ref_count_base *v103; // [esp+9Ch] [ebp-BCh]
  std::_Ref_count_base *v104; // [esp+A0h] [ebp-B8h]
  _DWORD v105[4]; // [esp+A4h] [ebp-B4h] BYREF
  void *v106; // [esp+B4h] [ebp-A4h]
  int v107; // [esp+B8h] [ebp-A0h]
  struct BroadcastDVRActiveAppInfo *v108; // [esp+BCh] [ebp-9Ch]
  std::_Ref_count_base *v109; // [esp+C0h] [ebp-98h]
  int v110; // [esp+C4h] [ebp-94h] BYREF
  struct BroadcastDVRActiveAppInfo *v111; // [esp+C8h] [ebp-90h]
  std::_Ref_count_base *v112; // [esp+CCh] [ebp-8Ch]
  int v113; // [esp+D0h] [ebp-88h] BYREF
  struct BroadcastDVRActiveAppInfo *v114; // [esp+D4h] [ebp-84h]
  std::_Ref_count_base *v115; // [esp+D8h] [ebp-80h]
  std::_Ref_count_base *v116; // [esp+E0h] [ebp-78h]
  DWORD dwProcessId; // [esp+E4h] [ebp-74h] BYREF
  int v118; // [esp+E8h] [ebp-70h] BYREF
  int v119; // [esp+ECh] [ebp-6Ch]
  std::_Ref_count_base *v120; // [esp+F0h] [ebp-68h] BYREF
  struct IApplicationView *v121; // [esp+F4h] [ebp-64h] BYREF
  struct BroadcastDVRActiveAppInfo *v122; // [esp+F8h] [ebp-60h] BYREF
  std::_Ref_count_base *v123; // [esp+FCh] [ebp-5Ch]
  struct IApplicationView *v124; // [esp+100h] [ebp-58h]
  HWND hWnd; // [esp+104h] [ebp-54h] BYREF
  HWND v126; // [esp+108h] [ebp-50h] BYREF
  bool v127[4]; // [esp+10Ch] [ebp-4Ch] BYREF
  struct BroadcastDVRActiveAppInfo *v128; // [esp+110h] [ebp-48h]
  std::_Ref_count_base *v129; // [esp+114h] [ebp-44h]
  bool v130; // [esp+119h] [ebp-3Fh] BYREF
  bool v131; // [esp+11Ah] [ebp-3Eh] BYREF
  bool v132; // [esp+11Bh] [ebp-3Dh] BYREF
  std::_Ref_count_base *v133; // [esp+11Ch] [ebp-3Ch]
  bool v134; // [esp+121h] [ebp-37h] BYREF
  char v135; // [esp+122h] [ebp-36h] BYREF
  unsigned __int8 v136; // [esp+123h] [ebp-35h] BYREF
  struct BroadcastDVRActiveAppInfo *v137; // [esp+124h] [ebp-34h] BYREF
  std::_Ref_count_base *v138; // [esp+128h] [ebp-30h]
  HSTRING v139[8]; // [esp+12Ch] [ebp-2Ch] BYREF
  int v140; // [esp+154h] [ebp-4h]
  void *retaddr; // [esp+15Ch] [ebp+4h]

  v139[7] = (HSTRING)&v74 + 1;
  v3 = this;
  v129 = this;
  v4 = (int)a2;
  v124 = a2;
  v121 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v140 = 1;
  v137 = 0;
  v138 = 0;
  hWnd = 0;
  v126 = 0;
  v127[0] = 0;
  if ( a3 != 7 && a3 )
  {
    if ( a3 == 9 )
    {
      if ( a2 == *((struct IApplicationView **)v3 + 44) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v137, (int *)v3 + 45);
        if ( (GetWindowLongW(*((HWND *)v137 + 1), -16) & 0x20000000) != 0 && *(_DWORD *)v137 )
        {
          v132 = (*((_DWORD *)v137 + 12) & 2) != 0;
          AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v5, v137);
          BroadcastDVRComponent::SendShellNotificationToDVR2(v3, 3, v7, AppNotificationFlagsFromAppInfo, 0, &v132);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            (int *)v3 + 44,
            v8);
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v137 + 10)) )
        {
          v9 = *((_DWORD *)v137 + 14);
          if ( v9 )
          {
            v10 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int, _DWORD, bool))(*(_DWORD *)v9 + 24))(
                            *(_DWORD *)(*(_DWORD *)v9 + 24),
                            *((_DWORD *)v137 + 14),
                            *(_DWORD *)v137,
                            *(int *)v137 >> 31,
                            2,
                            *((_DWORD *)v137 + 10),
                            *((_BYTE *)v137 + 11) == 0);
            v4 = (int)v124;
            if ( (int)v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                v10,
                HIDWORD(v74),
                v75,
                v76);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys(v3, 0, 0);
        BroadcastDVRComponent::NotifyGameFocusChanged(v3, 0);
      }
      if ( v4 == *((_DWORD *)v3 + 47) )
      {
        if ( (*(_BYTE *)(*((_DWORD *)v3 + 48) + 48) & 4) != 0 && *((_BYTE *)v3 + 269) )
        {
          *((_BYTE *)v3 + 269) = 0;
          BroadcastDVRComponent::NotifyNexusExclusivity(v3);
        }
        v11 = (std::_Ref_count_base *)*((_DWORD *)v3 + 50);
        v12 = (std::_Ref_count_base *)*((_DWORD *)v3 + 47);
        if ( v11 != v12 )
        {
          if ( v12 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v12 + 4))(
              *(_DWORD *)(*(_DWORD *)v12 + 4),
              *((_DWORD *)v3 + 47));
            v11 = (std::_Ref_count_base *)*((_DWORD *)v3 + 50);
          }
          v120 = v11;
          *((_DWORD *)v3 + 50) = v12;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v120);
        }
        v13 = *((_DWORD *)v3 + 49);
        v14 = *((_DWORD *)v3 + 48);
        if ( v13 )
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
        v129 = (std::_Ref_count_base *)*((_DWORD *)v3 + 52);
        v15 = v129;
        *((_DWORD *)v3 + 52) = v13;
        *((_DWORD *)v3 + 51) = v14;
        if ( v15 && !_InterlockedExchangeAdd((volatile signed __int32 *)v15 + 1, 0xFFFFFFFF) )
        {
          (**(void (__thiscall ***)(std::_Ref_count_base *))v15)(v129);
          std::_Ref_count_base::_Decwref(v129);
        }
        v16 = *((_DWORD *)v3 + 47);
        if ( v16 )
        {
          *((_DWORD *)v3 + 47) = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        }
        v118 = 0;
        v119 = 0;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v118, v16);
        LOBYTE(v140) = 16;
        v17 = v119;
        v119 = 0;
        v18 = v118;
        v118 = 0;
        v120 = (std::_Ref_count_base *)*((_DWORD *)v3 + 49);
        v19 = v120;
        *((_DWORD *)v3 + 49) = v17;
        *((_DWORD *)v3 + 48) = v18;
        if ( v19 && !_InterlockedExchangeAdd((volatile signed __int32 *)v19 + 1, 0xFFFFFFFF) )
        {
          (**(void (__thiscall ***)(std::_Ref_count_base *))v19)(v120);
          std::_Ref_count_base::_Decwref(v120);
        }
        LOBYTE(v140) = 1;
      }
    }
    else if ( a3 == 2 )
    {
      v20 = (int *)*((_DWORD *)v3 + 42);
      v21 = v20[1];
      v22 = v20;
      if ( *(_BYTE *)(v21 + 13) )
        goto LABEL_42;
      do
      {
        if ( *(_DWORD *)(v21 + 16) >= (unsigned int)a2 )
        {
          v22 = (int *)v21;
          v21 = *(_DWORD *)v21;
        }
        else
        {
          v21 = *(_DWORD *)(v21 + 8);
        }
      }
      while ( !*(_BYTE *)(v21 + 13) );
      if ( v22 == v20 || (unsigned int)a2 < v22[4] )
LABEL_42:
        v22 = (int *)*((_DWORD *)v3 + 42);
      if ( v22 != v20 )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v137, v22 + 5);
        if ( *((_BYTE *)v137 + 12) )
          --*((_DWORD *)v3 + 77);
        std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
          (char *)v3 + 168,
          &v91,
          v22);
        if ( *((_BYTE *)v137 + 8) )
        {
          v135 = (*((_DWORD *)v137 + 12) & 2) != 0;
          v24 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v23, v137);
          BroadcastDVRComponent::SendShellNotificationToDVR2(v3, 1, v25, v24, 0, &v135);
          BroadcastDVRTraceProvider::GameExit();
          BroadcastDVRComponent::NotifyGameFocusChanged(v3, 0);
        }
        if ( a2 == *((struct IApplicationView **)v3 + 44) )
        {
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            (int *)v3 + 44,
            (int)v3 + 176);
          BroadcastDVRComponent::RegisterHotkeys(v3, 0, 0);
        }
        if ( a2 == *((struct IApplicationView **)v3 + 47) )
        {
          if ( (*(_BYTE *)(*((_DWORD *)v3 + 48) + 48) & 4) != 0 && *((_BYTE *)v3 + 269) )
          {
            *((_BYTE *)v3 + 269) = 0;
            BroadcastDVRComponent::NotifyNexusExclusivity(v3);
          }
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
            (char *)v3 + 200,
            (int)v3 + 188);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            (int *)v3 + 47,
            v26);
        }
      }
    }
LABEL_148:
    LOBYTE(v140) = 0;
    v72 = v138;
    if ( v138 && !_InterlockedDecrement((volatile signed __int32 *)v138 + 1) )
    {
      (**(void (__thiscall ***)(std::_Ref_count_base *))v72)(v72);
      std::_Ref_count_base::_Decwref(v72);
    }
    v140 = -1;
    if ( v124 )
    {
      v121 = 0;
      (*(void (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)v124 + 8))(
        *(_DWORD *)(*(_DWORD *)v124 + 8),
        v124);
    }
    return;
  }
  v27 = (_DWORD *)*((_DWORD *)v3 + 42);
  v28 = (int *)v27[1];
  v29 = v27;
  if ( !*((_BYTE *)v28 + 13) )
  {
    do
    {
      if ( v28[4] >= (unsigned int)a2 )
      {
        v29 = v28;
        v28 = (int *)*v28;
      }
      else
      {
        v28 = (int *)v28[2];
      }
    }
    while ( !*((_BYTE *)v28 + 13) );
    if ( v29 != v27 && (unsigned int)a2 >= v29[4] )
    {
      v90 = v29;
      v30 = (volatile signed __int32 *)v29[6];
      v31 = (struct BroadcastDVRActiveAppInfo *)v29[5];
      if ( v30 )
        _InterlockedIncrement(v30 + 1);
      v32 = v138;
      v138 = (std::_Ref_count_base *)v30;
      v137 = v31;
      if ( v32 )
      {
        std::_Ref_count_base::_Decref(v32);
        v31 = v137;
      }
      if ( (*((_BYTE *)v31 + 48) & 1) == 0 && *(_DWORD *)v31 )
        goto LABEL_106;
      v33 = (struct BroadcastDVRActiveAppInfo *)((char *)v31 + 8);
      v135 = *(_BYTE *)v33;
      BroadcastDVRComponent::EvaluateIfViewIsGame(v3, a2, v33, v127, &hWnd, &v126);
      *(_DWORD *)v137 = hWnd;
      v34 = v137;
      *((_DWORD *)v137 + 1) = v126;
      v35 = v137;
      if ( !*((_BYTE *)v137 + 8) && v135 )
      {
        v131 = (*((_DWORD *)v137 + 12) & 2) != 0;
        v36 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v34, v137);
        *(_BYTE *)(v37 + 8) = 1;
        BroadcastDVRComponent::SendShellNotificationToDVR2(v3, 1, v137, v36, 0, &v131);
        *((_BYTE *)v137 + 8) = 0;
        BroadcastDVRComponent::NotifyGameFocusChanged(v3, 0);
        v35 = v137;
      }
      *((_DWORD *)v35 + 12) ^= (*((_DWORD *)v35 + 12) ^ (4 * v127[0])) & 4;
LABEL_105:
      v31 = v137;
LABEL_106:
      *((_DWORD *)v31 + 12) &= ~1u;
      v107 = v4;
      if ( v4 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v108 = 0;
      v109 = 0;
      v54 = v138;
      v116 = v138;
      v55 = v137;
      v128 = v137;
      if ( v138 )
        _InterlockedIncrement((volatile signed __int32 *)v138 + 1);
      v109 = v54;
      v108 = v55;
      LOBYTE(v140) = 11;
      v107 = 0;
      v56 = *((_DWORD *)v3 + 47);
      *((_DWORD *)v3 + 47) = v4;
      if ( v56 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v56 + 8))(*(_DWORD *)(*(_DWORD *)v56 + 8), v56);
      v109 = 0;
      v108 = 0;
      v57 = (std::_Ref_count_base *)*((_DWORD *)v3 + 49);
      v133 = v57;
      v86 = v57;
      *((_DWORD *)v3 + 49) = v116;
      v85 = *((_DWORD *)v3 + 48);
      *((_DWORD *)v3 + 48) = v128;
      if ( v57 && !_InterlockedExchangeAdd((volatile signed __int32 *)v57 + 1, 0xFFFFFFFF) )
      {
        v128 = **(struct BroadcastDVRActiveAppInfo ***)v57;
        if ( v128 == (struct BroadcastDVRActiveAppInfo *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
          std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(v57);
        else
          ((void (__thiscall *)(std::_Ref_count_base *))v128)(v133);
        v58 = v133;
        if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v133 + 2, 0xFFFFFFFF) )
        {
          v128 = *(struct BroadcastDVRActiveAppInfo **)(*(_DWORD *)v58 + 4);
          if ( v128 == (struct BroadcastDVRActiveAppInfo *)std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
            std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(v58);
          else
            ((void (__thiscall *)(std::_Ref_count_base *))v128)(v133);
        }
      }
      LOBYTE(v140) = 1;
      v59 = v137;
      v60 = (*((_DWORD *)v137 + 12) & 4) != 0;
      if ( *((_BYTE *)v3 + 269) != v60 )
      {
        *((_BYTE *)v3 + 269) = v60;
        BroadcastDVRComponent::NotifyNexusExclusivity(v3);
        v59 = v137;
      }
      if ( *((_BYTE *)v59 + 8) )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(v3, v4, a3);
        v110 = v4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v110);
        v111 = 0;
        v112 = 0;
        v61 = v138;
        v62 = v137;
        if ( v138 )
          _InterlockedIncrement((volatile signed __int32 *)v138 + 1);
        v112 = v61;
        v111 = v62;
        LOBYTE(v140) = 13;
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(&v110);
        LOBYTE(v140) = 14;
        if ( v112 )
          std::_Ref_count_base::_Decref(v112);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v110);
        LOBYTE(v140) = 1;
        v63 = v137;
        if ( *(_DWORD *)v137 )
        {
          v64 = *((_DWORD *)v137 + 12);
          v134 = (v64 & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys(v129, 1, 0);
          v66 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v65, v137);
          v73 = (v64 & 2) == 0;
          v3 = v129;
          BroadcastDVRComponent::SendShellNotificationToDVR2(v129, 2, v67, v66, v73, &v134);
          v63 = v137;
          if ( v134 )
          {
            *((_DWORD *)v137 + 12) |= 2u;
            v63 = v137;
          }
        }
        if ( (*((_BYTE *)v63 + 48) & 4) == 0 )
          BroadcastDVRComponent::NotifyGameFocusChanged(v3, 1);
      }
      else
      {
        v68 = (std::_Ref_count_base *)*((_DWORD *)v3 + 38);
        if ( v68 )
        {
          LOWORD(v116) = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::InternalAddRef(v68);
          v103 = v3;
          v104 = v116;
          v133 = v68;
          v105[0] = v68;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Microsoft::WRL::FtmBase>::AddRef(v68);
          v128 = 0;
          v69 = operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
          v70 = v69;
          if ( v69 )
          {
            v69[2] = 1;
            *v69 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
                *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
                Microsoft::WRL::Details::ModuleBase::module_);
              v3 = v129;
            }
            v70[3] = v3;
            v70[4] = v116;
            v70[5] = 0;
            if ( v70 + 5 != v105 )
            {
              v70[5] = v68;
              v133 = 0;
            }
            *v70 = &off_100031EC;
            v71 = v70;
          }
          else
          {
            v71 = 0;
          }
          SHTaskPoolQueueTask(3, 0, 0, 0, v71, 0);
          if ( v71 )
            (*(void (__thiscall **)(_DWORD, _DWORD *))(*v71 + 8))(*(_DWORD *)(*v71 + 8), v71);
          LOBYTE(v140) = 15;
          if ( v133 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release((int)v133);
          LOBYTE(v140) = 1;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (Microsoft::WRL::Details *)HIDWORD(v74),
                  (volatile int *)v75) )
          {
            (*(void (__thiscall **)(std::_Ref_count_base *, int))(*(_DWORD *)v68 + 12))(v68, 1);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
                *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
                Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_148;
    }
  }
  v89 = *((_DWORD *)v3 + 42);
  GameConfigInfo::GameConfigInfo((GameConfigInfo *)v78);
  LOBYTE(v140) = 2;
  BroadcastDVRComponent::EvaluateIfViewIsGame(v3, a2, v38, v127, &hWnd, &v126);
  LOBYTE(v140) = 3;
  v136 = 1;
  v39 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v40 = (struct BroadcastDVRActiveAppInfo **)std::make_shared<BroadcastDVRActiveAppInfo>(&v87);
  v84 = v40;
  LOBYTE(v140) = 4;
  v41 = 0;
  v122 = 0;
  v42 = 0;
  v123 = 0;
  v4 = (int)v124;
  if ( &v122 != v40 )
  {
    v83 = v40 + 1;
    v123 = v40[1];
    v40[1] = 0;
    v82 = v122;
    v122 = *v40;
    *v40 = v82;
    v42 = v123;
    v41 = v122;
  }
  v81 = v42;
  v43 = v138;
  v123 = v138;
  v138 = v42;
  v80 = v41;
  v122 = v137;
  v137 = v41;
  if ( v123 )
    std::_Ref_count_base::_Decref(v43);
  LOBYTE(v140) = 3;
  if ( v88 )
    std::_Ref_count_base::_Decref(v88);
  *(_DWORD *)v137 = v39;
  *((_DWORD *)v137 + 1) = v126;
  v106 = (void *)GameConfigInfo::CopyTo((GameConfigInfo *)v78, (struct BroadcastDVRActiveAppInfo *)((char *)v137 + 8));
  if ( (int)v106 >= 0 )
  {
    *((_DWORD *)v137 + 12) ^= (*((_DWORD *)v137 + 12) ^ (4 * v127[0])) & 4;
    *((_DWORD *)v137 + 12) &= ~2u;
    *((_DWORD *)v137 + 12) ^= (*((_DWORD *)v137 + 12) ^ (32 * *((unsigned __int8 *)v3 + 295))) & 0x20;
    *((_DWORD *)v137 + 12) ^= (*((_DWORD *)v137 + 12) ^ (*((unsigned __int8 *)v3 + 296) << 6)) & 0x40;
    *((_DWORD *)v137 + 12) ^= (*((_DWORD *)v137 + 12) ^ (8 * *((unsigned __int8 *)v3 + 293))) & 8;
    *((_DWORD *)v137 + 12) ^= (*((_DWORD *)v137 + 12) ^ (16 * *((unsigned __int8 *)v3 + 294))) & 0x10;
    *((_DWORD *)v137 + 12) |= 0x80u;
    v44 = *(int (__stdcall **)(int **, unsigned int, bool *))(*(_DWORD *)v3 + 56);
    LODWORD(v74) = &v136;
    if ( v44 == BroadcastDVRComponent::GetCapturingEnabledForProcess )
      CapturingEnabledForProcess = (void *)BroadcastDVRComponent::GetCapturingEnabledForProcess(
                                             (int **)v3,
                                             dwProcessId,
                                             (bool *)v74);
    else
      CapturingEnabledForProcess = (void *)((int (__thiscall *)(int (__stdcall *)(int **, unsigned int, bool *), std::_Ref_count_base *, DWORD, _DWORD))v44)(
                                             v44,
                                             v3,
                                             dwProcessId,
                                             v74);
    v105[2] = CapturingEnabledForProcess;
    v102 = retaddr;
    if ( (int)CapturingEnabledForProcess < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        CapturingEnabledForProcess,
        HIDWORD(v74),
        v75,
        v76);
    *((_DWORD *)v137 + 12) = (v136 != 0 ? 0x80 : 0) | *((_DWORD *)v137 + 12) & 0xFFFFFF7F;
    *((_DWORD *)v137 + 13) = 0;
    v46 = v137;
    if ( *((_BYTE *)v137 + 8) )
    {
      if ( !WindowsIsStringEmpty(*((HSTRING *)v137 + 10)) )
      {
        v47 = (int *)((char *)v137 + 56);
        v101 = (char *)v137 + 56;
        v100 = (std::_Ref_count_base **)Windows::Internal::StringReference::StringReference(
                                          v139,
                                          L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter");
        v48 = *v100;
        v133 = v48;
        v99 = v48;
        v49 = *v47;
        v98 = v49;
        if ( v49 )
        {
          *v47 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v49 + 8))(*(_DWORD *)(*(_DWORD *)v49 + 8), v49);
          v4 = (int)v124;
          v48 = v133;
        }
        v50 = (void *)Windows::Foundation::ActivateInstance<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>(
                        v48,
                        v47);
        v105[1] = v50;
        v97 = retaddr;
        if ( (int)v50 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v50,
            HIDWORD(v74),
            v75,
            v76);
      }
      v46 = v137;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)v46 + 10), 0);
    LODWORD(v74) = StringRawBuffer;
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      (int)v126,
      (int)hWnd,
      (void *)*((unsigned __int8 *)v137 + 8),
      (void *)*((unsigned __int8 *)v137 + 9),
      v127[0],
      v74,
      (const unsigned __int16 *)v75);
    v51 = v137;
    if ( *((_BYTE *)v137 + 12) )
    {
      ++*((_DWORD *)v3 + 77);
      if ( *((_BYTE *)v3 + 292) )
      {
        v130 = (*((_DWORD *)v51 + 12) & 2) != 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(v3, 32, v51, 0, 0, &v130);
        v51 = v137;
      }
    }
    v113 = v4;
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v51 = v137;
    }
    v114 = 0;
    v115 = 0;
    v52 = v138;
    v133 = v138;
    v95 = v138;
    v94 = v51;
    if ( v138 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v138 + 1);
      if ( v115 )
      {
        std::_Ref_count_base::_Decref(v115);
        v52 = v133;
      }
    }
    v115 = v52;
    v114 = v51;
    LOBYTE(v140) = 6;
    v93 = (char *)v3 + 168;
    v92 = (int *)std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(&v113);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      (int ***)v3 + 42,
      (int)v77,
      v53,
      v92 + 4,
      v92);
    LOBYTE(v140) = 7;
    if ( v115 )
      std::_Ref_count_base::_Decref(v115);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v113);
    v140 = 10;
    if ( string )
      WindowsDeleteString(string);
    LOBYTE(v140) = 1;
    goto LABEL_105;
  }
  v105[3] = retaddr;
  wil::details::in1diag3::_Log_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v106,
    HIDWORD(v74),
    v75,
    v76);
  LOBYTE(v140) = 5;
  if ( string )
    WindowsDeleteString(string);
  LOBYTE(v140) = 0;
  if ( v138 )
    std::_Ref_count_base::_Decref(v138);
  v140 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v121);
}
