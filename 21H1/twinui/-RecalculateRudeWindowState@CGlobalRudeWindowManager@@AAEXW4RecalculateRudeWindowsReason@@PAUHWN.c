/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A73D1 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A7F6B (-HandleFullscreenExit@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UAGJPAUIApplicationView@@@Z @ 0x100BB120 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UAGJPAUIApplicationView@@@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z @ 0x100BB560 (-OnShellHookMessage@CGlobalRudeWindowManager@@UAGJIJ@Z.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100BDAE6 (-HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ @ 0x101190D0 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ.c)
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UAGJPAUIVirtualDesktop@@0@Z @ 0x10349990 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UAGJPAUIVirtualDesktop@@0@Z.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10349A50 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_D.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UAGJPAUIImmersiveMonitor@@@Z @ 0x10349AE0 (-MonitorAdded@CGlobalRudeWindowManager@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UAGJPAUIImmersiveMonitor@@H@Z @ 0x10349C70 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UAGJPAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@IABV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x100A34C0 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAUHM.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100A3800 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PAX@2@PAU32@0@Z @ 0x100A4400 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@C.c)
 *     ?clear@?$list@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAEXXZ @ 0x100A5E43 (-clear@-$list@U-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$a.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAEXI@Z @ 0x100A8065 (-_Init@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@std@@.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IAEXI@Z @ 0x100BCDE0 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types_ea_100BCDE0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@PAUHWND__@@@Z @ 0x100D364B (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___ @ 0x100D8210 (CGlobalRudeWindowManager--ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1012AFA2 (-ReportStopActivity@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXXZ @ 0x10147FD6 (-EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXXZ.c)
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x10148006 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXW4RecalculateRudeWindowsReason@@.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IAEXXZ @ 0x10148093 (-_Reinsert@-$_Hash@V-$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManage.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?SetStopResult@?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x1019FCEC (-SetStopResult@-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10349E58 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10349E58.c)
 */

void __userpurge CGlobalRudeWindowManager::RecalculateRudeWindowState(
        float a1@<ecx>,
        int Instance@<edi>,
        int a3,
        int a4)
{
  float v4; // ebx
  int v5; // esi
  void *v6; // eax
  int (__stdcall *v7)(CImmersiveMonitorManager *__hidden, unsigned int *); // esi
  _DWORD *v8; // esi
  int (*v9)(CImmersiveMonitorManager *__hidden, struct IObjectArray **); // edi
  int v10; // ebx
  int *v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int ***v15; // edi
  int **i; // esi
  unsigned int v17; // edi
  unsigned int v18; // esi
  double v19; // st6
  bool v20; // sf
  double v21; // st5
  int v22; // ecx
  int v23; // ecx
  void *v24; // eax
  int v25; // ecx
  void *v26; // ecx
  char v27; // bl
  int v28; // eax
  int v29; // ecx
  volatile signed __int32 *v30; // esi
  struct WindowManagementLogging *v31; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v33; // eax
  struct WindowManagementLogging *v34; // eax
  size_t v35; // [esp-4h] [ebp-158h]
  void *v36; // [esp-4h] [ebp-158h]
  void *v37; // [esp-4h] [ebp-158h]
  struct _GUID *v38; // [esp+0h] [ebp-154h]
  char *v39; // [esp+4h] [ebp-150h]
  const char *v40; // [esp+8h] [ebp-14Ch]
  int v41; // [esp+10h] [ebp-144h] BYREF
  int v42; // [esp+14h] [ebp-140h] BYREF
  _DWORD v43[5]; // [esp+18h] [ebp-13Ch] BYREF
  _DWORD v44[3]; // [esp+2Ch] [ebp-128h] BYREF
  int v45; // [esp+38h] [ebp-11Ch] BYREF
  void (__stdcall *v46)(PSRWLOCK); // [esp+3Ch] [ebp-118h] BYREF
  int v47; // [esp+40h] [ebp-114h] BYREF
  int v48; // [esp+44h] [ebp-110h] BYREF
  _DWORD *v49; // [esp+48h] [ebp-10Ch] BYREF
  void *v50; // [esp+4Ch] [ebp-108h] BYREF
  unsigned int v51; // [esp+50h] [ebp-104h] BYREF
  _DWORD *v52; // [esp+54h] [ebp-100h] BYREF
  unsigned int v53; // [esp+58h] [ebp-FCh]
  int v54; // [esp+5Ch] [ebp-F8h] BYREF
  int v55; // [esp+60h] [ebp-F4h]
  int v56; // [esp+64h] [ebp-F0h]
  int v57; // [esp+68h] [ebp-ECh]
  int v58; // [esp+6Ch] [ebp-E8h]
  float v59; // [esp+70h] [ebp-E4h]
  _DWORD *v60; // [esp+74h] [ebp-E0h] BYREF
  void *ppvOut; // [esp+78h] [ebp-DCh] BYREF
  int v62; // [esp+7Ch] [ebp-D8h] BYREF
  int v63; // [esp+80h] [ebp-D4h] BYREF
  float j; // [esp+84h] [ebp-D0h]
  void **v65; // [esp+88h] [ebp-CCh] BYREF
  _DWORD v66[3]; // [esp+8Ch] [ebp-C8h] BYREF
  int v67; // [esp+98h] [ebp-BCh]
  _DWORD *v68; // [esp+9Ch] [ebp-B8h]
  int *v69; // [esp+A0h] [ebp-B4h]
  int v70; // [esp+A4h] [ebp-B0h] BYREF
  char v71; // [esp+A8h] [ebp-ACh]
  GUID ActivityId; // [esp+ACh] [ebp-A8h] BYREF
  _DWORD v73[2]; // [esp+CCh] [ebp-88h] BYREF
  LPVOID v74; // [esp+D4h] [ebp-80h]
  char v75; // [esp+D8h] [ebp-7Ch]
  int v76; // [esp+DCh] [ebp-78h]
  int v77; // [esp+E0h] [ebp-74h]
  _BYTE v78[80]; // [esp+E4h] [ebp-70h] BYREF
  LPVOID lpMem; // [esp+134h] [ebp-20h]
  int v80; // [esp+138h] [ebp-1Ch]
  int v81; // [esp+13Ch] [ebp-18h]
  volatile signed __int32 **v82; // [esp+140h] [ebp-14h] BYREF
  int v83; // [esp+150h] [ebp-4h]

  v4 = a1;
  j = a1;
  v5 = a4;
  v66[1] = &v65;
  v68 = v73;
  LODWORD(v35) = 80;
  v69 = &v70;
  v66[0] = 0;
  v66[2] = 0;
  v67 = 0;
  v70 = 0;
  v71 = 0;
  v75 = 0;
  v73[0] = 0;
  v73[1] = "CalculateRudeWindows";
  v74 = 0;
  v76 = 1;
  v77 = 0;
  lpMem = 0;
  memset(v78, 0, v35);
  v65 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v80 = 0;
  v81 = 0;
  v82 = 0;
  RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(&v65, a3, a4);
  v83 = 1;
  ppvOut = 0;
  v6 = (void *)IUnknown_QueryService(
                 *(IUnknown **)(LODWORD(v4) + 8),
                 (const GUID *const)&SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 &ppvOut);
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v6,
      (unsigned int)v38,
      v39,
      (int)v40);
LABEL_82:
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (void *)v5,
      (unsigned int)v38,
      v39,
      (int)v40);
LABEL_83:
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (void *)Instance,
      (unsigned int)v38,
      v39,
      (int)v40);
    goto LABEL_84;
  }
  Instance = (int)ppvOut;
  v7 = *(int (__stdcall **)(CImmersiveMonitorManager *__hidden, unsigned int *))(*(_DWORD *)ppvOut + 16);
  if ( v7 == CImmersiveMonitorManager::GetConnectedCount )
  {
    v51 = 0;
    AcquireSRWLockShared(&SRWLock);
    if ( *(_BYTE *)(Instance + 160) )
    {
      v5 = 0;
      v51 = *(_DWORD *)(Instance + 164);
    }
    else
    {
      v5 = -2147019873;
    }
    ReleaseSRWLockShared(&SRWLock);
  }
  else
  {
    v5 = ((int (__thiscall *)(_DWORD, void *, unsigned int *))v7)(*(_DWORD *)(*(_DWORD *)ppvOut + 16), ppvOut, &v51);
  }
  if ( v5 < 0 )
    goto LABEL_82;
  v63 = 0;
  LOBYTE(v83) = 2;
  v8 = ppvOut;
  v60 = ppvOut;
  v9 = *(int (**)(CImmersiveMonitorManager *__hidden, struct IObjectArray **))(*(_DWORD *)ppvOut + 56);
  if ( v9 == CImmersiveMonitorManager::GetMonitorArray )
  {
    v63 = 0;
    AcquireSRWLockExclusive(&SRWLock);
    v62 = 0;
    LOBYTE(v83) = 3;
    if ( *((_BYTE *)v8 + 160) )
    {
      Instance = CEnumerableObjectCollection::CreateInstance((int)&v62, v38, (void **)v39);
      v10 = 0;
      if ( Instance >= 0 )
      {
        do
        {
          v11 = (int *)v8[20];
          if ( v11 )
            v12 = *v11;
          else
            v12 = 0;
          if ( v10 >= v12 )
            break;
          v13 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v62 + 20))(
                  *(_DWORD *)(*(_DWORD *)v62 + 20),
                  v62,
                  *(_DWORD *)(*(_DWORD *)(v11[1] + 4 * v10) + 8));
          v8 = v60;
          Instance = v13;
          ++v10;
        }
        while ( v13 >= 0 );
      }
      v4 = j;
    }
    else
    {
      Instance = -2147019873;
    }
    ReleaseSRWLockExclusive(&SRWLock);
    if ( Instance >= 0 )
      Instance = (**(int (__thiscall ***)(_DWORD, int, GUID *, int *))v62)(
                   **(_DWORD **)v62,
                   v62,
                   &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   &v63);
    LOBYTE(v83) = 2;
    v14 = v62;
    if ( v62 )
    {
      v62 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
  }
  else
  {
    Instance = ((int (__thiscall *)(_DWORD, void *, int *))v9)(*(_DWORD *)(*(_DWORD *)ppvOut + 56), ppvOut, &v63);
  }
  if ( Instance < 0 )
    goto LABEL_83;
  v15 = *(int ****)(LODWORD(v4) + 396);
  for ( i = *v15; i != (int **)v15; i = (int **)*i )
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
      (RudeWindowTraceLogging::CalculateRudeWindows *)&v65,
      *(struct IRudeWindowWin32Functions **)(LODWORD(v4) + 468),
      (HWND)i[2]);
  v17 = v51;
  j = COERCE_FLOAT(&v52);
  v52 = 0;
  v53 = 0;
  v52 = std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
          0,
          0);
  v54 = 0;
  v55 = 0;
  v56 = 0;
  LOBYTE(v83) = 7;
  v59 = 1.0;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(16);
  v60 = v52;
  v55 = v54;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (void **)&v54,
    &v42,
    v54,
    0x10u,
    (int *)&v60);
  v57 = 7;
  v58 = 8;
  v18 = 8;
  LOBYTE(v83) = 8;
  if ( v17 > 8 )
  {
    while ( v18 < 0xFFFFFFF )
    {
      v18 *= 2;
      if ( v18 >= v17 )
        goto LABEL_31;
    }
    if ( v18 < v17 )
      std::_Xout_of_range("invalid hash bucket count");
  }
LABEL_31:
  j = (float)v53;
  v19 = j;
  for ( j = (float)v18; v19 / j > v59; j = v21 )
  {
    if ( v18 >= 0xFFFFFFF )
      break;
    v20 = (v18 & 0x40000000) != 0;
    v18 *= 2;
    j = *(float *)&v18;
    v21 = (double)(int)v18;
    if ( v20 )
      v21 = v21 + 4294967300.0;
  }
  v22 = v54;
  if ( (v56 - v54) >> 2 < 2 * v18 )
  {
    if ( 2 * v18 <= 0x3FFFFFFF )
    {
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(2 * v18);
      v22 = v54;
      goto LABEL_41;
    }
LABEL_84:
    std::vector<unsigned char>::_Xlen();
  }
LABEL_41:
  v49 = v52;
  v55 = v22;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (void **)&v54,
    &v41,
    v22,
    2 * v18,
    (int *)&v49);
  v58 = v18;
  v57 = v18 - 1;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Reinsert(&v52);
  LOBYTE(v83) = 9;
  if ( *(_DWORD *)(LODWORD(v4) + 400) )
  {
    v50 = 0;
    v43[1] = &v52;
    *(float *)v43 = v4;
    v43[2] = &v65;
    v43[3] = &v63;
    v43[4] = &v50;
    if ( CGlobalRudeWindowManager::ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___(v43) )
    {
      v24 = v50;
      if ( (int)v50 >= 0 )
        goto LABEL_46;
    }
    else
    {
      wil::details::in1diag3::_Throw_GetLastError(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v38,
        (unsigned int)v39,
        v40);
    }
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v24,
      (unsigned int)v38,
      v39,
      (int)v40);
    JUMPOUT(0x100BC9C7);
  }
  if ( !*(_BYTE *)(LODWORD(v4) + 476) )
  {
    RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn((RudeWindowTraceLogging::CalculateRudeWindows *)&v65);
    goto LABEL_47;
  }
LABEL_46:
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear((_DWORD *)(LODWORD(v4) + 428));
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Init(
    (int *)(LODWORD(v4) + 428),
    8);
  *(_BYTE *)(LODWORD(v4) + 476) = 0;
  v44[0] = &v52;
  v44[1] = &v65;
  *(float *)&v44[2] = v4;
  CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___(v63, v44);
LABEL_47:
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v65, v23);
  LOBYTE(v83) = 10;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v54);
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear(&v52);
  LOBYTE(v83) = 11;
  operator delete(v52);
  LOBYTE(v83) = 1;
  v25 = v63;
  if ( v63 )
  {
    v63 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
  }
  LOBYTE(v83) = 0;
  v26 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
  }
  v83 = -1;
  v65 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  if ( !v82 )
    goto LABEL_59;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v48);
  if ( v82 && *v82 == (volatile signed __int32 *)1 )
  {
    v27 = 1;
  }
  else
  {
    v27 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v82);
  }
  v83 = 12;
  if ( v48 )
  {
    v47 = v48;
    v46 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v46, &v47);
  }
  v83 = -1;
  if ( v27 )
  {
LABEL_59:
    if ( *v69 == 1 )
    {
      v28 = v69[17];
      v45 = v28;
      if ( v28 >= 0 )
        v28 = -2147024322;
      wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v28,
        &v45);
      wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(v29);
    }
  }
  v83 = 13;
  if ( v82 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v82, 0xFFFFFFFF) )
    {
      v30 = (volatile signed __int32 *)v82;
      if ( v82 )
      {
        LOBYTE(v83) = 16;
        wil::details::shared_buffer::reset(v82 + 37);
        LOBYTE(v83) = 15;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v30 + 11));
        if ( *((_DWORD *)v30 + 1) == 1 )
        {
          *((_DWORD *)v30 + 1) = 2;
          v31 = WindowManagementLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v31 + 1), (LPCGUID)(v30 + 3));
        }
        *((_DWORD *)v30 + 1) = 3;
        LOBYTE(v83) = 13;
        operator delete((void *)v30);
      }
    }
    v82 = 0;
  }
  LOBYTE(v83) = 18;
  if ( lpMem )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) )
    {
      v36 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v36);
    }
    lpMem = 0;
    v80 = 0;
  }
  LOBYTE(v83) = 17;
  if ( v75 )
  {
    v37 = v74;
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v37);
    v75 = 0;
  }
  v74 = 0;
  if ( v70 == 1 )
  {
    v70 = 2;
    v34 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v34 + 1), &ActivityId);
  }
  v70 = 3;
  LOBYTE(v83) = 13;
  if ( v67 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v66);
  v83 = -1;
}
