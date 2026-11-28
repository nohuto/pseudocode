/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A170
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400052A0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140007970 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14000E5F4 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x14000F81C (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x14000FDD0 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140011DC0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140016E40 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001C848 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14001DA84 (WluiNotifyUserIsLoggedOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14001ED2C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400208B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x140024E30 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WlSecureDesktopiStartup @ 0x14002C2E0 (WlSecureDesktopiStartup.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14002E7F4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140031A44 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     AddUserToWinsta @ 0x140031E14 (AddUserToWinsta.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140032424 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140034740 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400374C8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140039948 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003ABD4 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003ADCC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003AE20 (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003B394 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005EB60 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140063A8C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140072BE0 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400865E4 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140087E98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x14008CB98 (GetFailedSubscriberName.c)
 */

unsigned int __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CSession *v2; // rcx
  __int64 v3; // r15
  unsigned int v4; // r12d
  void *v5; // rbx
  int v6; // esi
  const WCHAR *FailedSubscriberName; // r13
  __int64 v8; // rax
  __int64 v9; // r9
  void *v10; // rdi
  ULONG v11; // eax
  ULONG v12; // r14d
  void *v13; // rbx
  DWORD LengthSid; // eax
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  REGHANDLE v19; // rcx
  __int64 v20; // rdx
  CUser *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // ebx
  struct CUser *v25; // rdi
  unsigned __int16 *String; // rax
  unsigned __int16 *v27; // rbx
  HANDLE ProcessHeap; // rax
  char *GlobalTraceLoggingActivity; // rbx
  __int64 v30; // rcx
  ULONG v31; // eax
  RTL_SRWLOCK *v32; // rdi
  PVOID Ptr; // rcx
  CUser *v34; // rcx
  int v35; // edi
  __int64 v36; // rbx
  __int64 v37; // rdx
  unsigned int v38; // ecx
  int v39; // eax
  unsigned int v40; // edi
  struct CUser *v41; // rbx
  unsigned __int16 *v42; // rax
  unsigned __int16 *v43; // rbx
  HANDLE v44; // rax
  __int64 v45; // rcx
  DWORD v46; // ebx
  CSession *v47; // rcx
  ULONG v48; // eax
  unsigned int v49; // edi
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  REGHANDLE v54; // rcx
  ULONG v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  LANGID ThreadUILanguage; // bx
  CUser *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  CMachine *v63; // rcx
  unsigned int v64; // ebx
  char *v65; // rdi
  unsigned int v66; // ebx
  int v67; // eax
  CMachine *v68; // rcx
  unsigned int MachinePolicy; // eax
  __int64 v70; // rdx
  __int64 v71; // r9
  DWORD LastError; // eax
  DWORD v73; // eax
  void *NotifyConfig; // rax
  const unsigned __int16 *v75; // rsi
  __int64 v76; // rax
  __int64 v77; // rcx
  int v78; // eax
  __int64 v79; // rcx
  unsigned __int16 *v80; // rdi
  unsigned __int16 *v81; // rsi
  __int64 v82; // rdi
  BOOL v83; // ecx
  unsigned int v84; // eax
  const unsigned __int16 *v85; // rcx
  struct CUser *v86; // rax
  unsigned int v87; // ebx
  struct CUser *v88; // rdx
  void *v89; // rax
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  unsigned __int16 *v93; // rax
  unsigned __int16 *v94; // rdi
  __int64 v95; // rdi
  BOOL v96; // edx
  __int64 v97; // rcx
  unsigned __int16 *v98; // rcx
  DWORD v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r9
  unsigned int v102; // eax
  unsigned int v103; // eax
  unsigned int v104; // eax
  HANDLE v105; // rax
  unsigned __int16 *UserData; // [rsp+28h] [rbp-430h]
  __int64 v108; // [rsp+30h] [rbp-428h] BYREF
  unsigned int v109; // [rsp+38h] [rbp-420h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-418h]
  LPVOID lpMem; // [rsp+48h] [rbp-410h]
  int v112; // [rsp+50h] [rbp-408h]
  LPVOID v113; // [rsp+58h] [rbp-400h] BYREF
  int v114; // [rsp+60h] [rbp-3F8h]
  unsigned int v115; // [rsp+64h] [rbp-3F4h]
  ULONG v116; // [rsp+68h] [rbp-3F0h] BYREF
  unsigned __int16 *v117; // [rsp+70h] [rbp-3E8h] BYREF
  unsigned __int16 *v118; // [rsp+78h] [rbp-3E0h] BYREF
  unsigned int v119; // [rsp+80h] [rbp-3D8h] BYREF
  int v120; // [rsp+84h] [rbp-3D4h]
  int v121; // [rsp+88h] [rbp-3D0h]
  int v122; // [rsp+8Ch] [rbp-3CCh]
  unsigned int v123; // [rsp+90h] [rbp-3C8h]
  struct _GUID v124; // [rsp+98h] [rbp-3C0h] BYREF
  int v125; // [rsp+A8h] [rbp-3B0h]
  int v126; // [rsp+ACh] [rbp-3ACh]
  int v127; // [rsp+B0h] [rbp-3A8h]
  int v128; // [rsp+B4h] [rbp-3A4h]
  unsigned __int64 v129; // [rsp+B8h] [rbp-3A0h] BYREF
  int v130; // [rsp+C0h] [rbp-398h] BYREF
  int v131; // [rsp+C8h] [rbp-390h] BYREF
  DWORD v132; // [rsp+CCh] [rbp-38Ch]
  unsigned int v133; // [rsp+D0h] [rbp-388h] BYREF
  unsigned int v134; // [rsp+D8h] [rbp-380h] BYREF
  unsigned int v135; // [rsp+E0h] [rbp-378h] BYREF
  int v136; // [rsp+E4h] [rbp-374h] BYREF
  unsigned int v137; // [rsp+E8h] [rbp-370h] BYREF
  unsigned int v138; // [rsp+ECh] [rbp-36Ch] BYREF
  int v139; // [rsp+F0h] [rbp-368h]
  unsigned int v140; // [rsp+F4h] [rbp-364h]
  unsigned int v141; // [rsp+F8h] [rbp-360h]
  DWORD v142; // [rsp+FCh] [rbp-35Ch]
  int v143; // [rsp+100h] [rbp-358h]
  int v144; // [rsp+108h] [rbp-350h] BYREF
  char *v145; // [rsp+110h] [rbp-348h]
  unsigned __int64 v146; // [rsp+118h] [rbp-340h] BYREF
  DWORD v147; // [rsp+120h] [rbp-338h]
  int v148; // [rsp+124h] [rbp-334h] BYREF
  __int64 v149; // [rsp+128h] [rbp-330h]
  int v150; // [rsp+130h] [rbp-328h]
  unsigned int v151; // [rsp+134h] [rbp-324h]
  int v152; // [rsp+138h] [rbp-320h]
  unsigned int v153; // [rsp+13Ch] [rbp-31Ch]
  unsigned int v154; // [rsp+140h] [rbp-318h]
  __int64 v155; // [rsp+148h] [rbp-310h] BYREF
  int v156; // [rsp+150h] [rbp-308h]
  const WCHAR *v157; // [rsp+158h] [rbp-300h]
  __int64 v158; // [rsp+160h] [rbp-2F8h] BYREF
  PSID Sid; // [rsp+168h] [rbp-2F0h]
  __int64 v160; // [rsp+170h] [rbp-2E8h] BYREF
  __int64 v161; // [rsp+178h] [rbp-2E0h] BYREF
  EVENT_DESCRIPTOR v162; // [rsp+180h] [rbp-2D8h] BYREF
  unsigned int v163; // [rsp+190h] [rbp-2C8h]
  int v164; // [rsp+194h] [rbp-2C4h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+198h] [rbp-2C0h] BYREF
  EVENT_DESCRIPTOR v166; // [rsp+1A8h] [rbp-2B0h] BYREF
  unsigned __int16 *v167; // [rsp+1B8h] [rbp-2A0h]
  __int64 v168; // [rsp+1C0h] [rbp-298h]
  void *v169; // [rsp+1C8h] [rbp-290h]
  __int64 v170; // [rsp+1D0h] [rbp-288h]
  void *v171; // [rsp+1D8h] [rbp-280h]
  unsigned __int16 *v172; // [rsp+1E0h] [rbp-278h]
  __int64 v173; // [rsp+1E8h] [rbp-270h]
  __int64 v174; // [rsp+1F0h] [rbp-268h]
  __int128 v175; // [rsp+1F8h] [rbp-260h]
  __int64 v176; // [rsp+208h] [rbp-250h]
  __int128 v177; // [rsp+210h] [rbp-248h] BYREF
  __int64 v178; // [rsp+220h] [rbp-238h]
  __int128 v179; // [rsp+230h] [rbp-228h]
  __int64 v180; // [rsp+240h] [rbp-218h]
  __int128 v181; // [rsp+250h] [rbp-208h] BYREF
  __int64 v182; // [rsp+260h] [rbp-1F8h]
  GUID ActivityId; // [rsp+270h] [rbp-1E8h] BYREF
  _QWORD v184[2]; // [rsp+280h] [rbp-1D8h] BYREF
  _QWORD v185[2]; // [rsp+290h] [rbp-1C8h] BYREF
  _QWORD v186[2]; // [rsp+2A0h] [rbp-1B8h] BYREF
  _QWORD v187[3]; // [rsp+2B0h] [rbp-1A8h] BYREF
  DWORD v188; // [rsp+2C8h] [rbp-190h]
  int v189; // [rsp+2CCh] [rbp-18Ch]
  PVOID v190; // [rsp+2D0h] [rbp-188h] BYREF
  int v191; // [rsp+2D8h] [rbp-180h]
  int v192; // [rsp+2DCh] [rbp-17Ch]
  void *v193; // [rsp+2E0h] [rbp-178h]
  int v194; // [rsp+2E8h] [rbp-170h]
  int v195; // [rsp+2ECh] [rbp-16Ch]
  __int64 *v196; // [rsp+2F0h] [rbp-168h]
  __int64 v197; // [rsp+2F8h] [rbp-160h]
  int *v198; // [rsp+300h] [rbp-158h]
  __int64 v199; // [rsp+308h] [rbp-150h]
  int *v200; // [rsp+310h] [rbp-148h]
  __int64 v201; // [rsp+318h] [rbp-140h]
  PVOID v202; // [rsp+320h] [rbp-138h] BYREF
  int v203; // [rsp+328h] [rbp-130h]
  int v204; // [rsp+32Ch] [rbp-12Ch]
  void *v205; // [rsp+330h] [rbp-128h]
  int v206; // [rsp+338h] [rbp-120h]
  int v207; // [rsp+33Ch] [rbp-11Ch]
  __int64 *v208; // [rsp+340h] [rbp-118h]
  __int64 v209; // [rsp+348h] [rbp-110h]
  unsigned int *v210; // [rsp+350h] [rbp-108h]
  __int64 v211; // [rsp+358h] [rbp-100h]
  int *v212; // [rsp+360h] [rbp-F8h]
  __int64 v213; // [rsp+368h] [rbp-F0h]
  PVOID v214; // [rsp+370h] [rbp-E8h] BYREF
  int v215; // [rsp+378h] [rbp-E0h]
  int v216; // [rsp+37Ch] [rbp-DCh]
  void *v217; // [rsp+380h] [rbp-D8h]
  int v218; // [rsp+388h] [rbp-D0h]
  int v219; // [rsp+38Ch] [rbp-CCh]
  __int64 *v220; // [rsp+390h] [rbp-C8h]
  __int64 v221; // [rsp+398h] [rbp-C0h]
  int *v222; // [rsp+3A0h] [rbp-B8h]
  __int64 v223; // [rsp+3A8h] [rbp-B0h]
  int *v224; // [rsp+3B0h] [rbp-A8h]
  __int64 v225; // [rsp+3B8h] [rbp-A0h]
  const WCHAR *v226; // [rsp+3C0h] [rbp-98h]
  int v227; // [rsp+3C8h] [rbp-90h]
  int v228; // [rsp+3CCh] [rbp-8Ch]
  unsigned int *v229; // [rsp+3D0h] [rbp-88h]
  __int64 v230; // [rsp+3D8h] [rbp-80h]
  ULONG *v231; // [rsp+3E0h] [rbp-78h]
  __int64 v232; // [rsp+3E8h] [rbp-70h]
  char v233[32]; // [rsp+3F0h] [rbp-68h] BYREF
  __int64 *v234; // [rsp+410h] [rbp-48h]
  __int64 v235; // [rsp+418h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 154LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  hMem = 0LL;
  v113 = 0LL;
  v119 = 0;
  v6 = 0;
  v114 = 0;
  v122 = 0;
  v139 = 0;
  v112 = 0;
  v115 = 0;
  v120 = 0;
  v109 = 0;
  v140 = 0;
  FailedSubscriberName = 0LL;
  v149 = 0LL;
  BYTE4(v108) = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL) == 1;
  v8 = *(_QWORD *)(v3 + 16);
  v9 = *(unsigned int *)(v8 + 88);
  dword_1400C4A18 = *(_DWORD *)(v8 + 88);
  if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v2 + 2), 90LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v9);
  qword_1400C7578 = (__int64)&dword_1400C4A18;
  qword_1400C7570 = WinSqmStartSession(&dword_1400C4A18, 984068LL, 0LL);
  v10 = *(void **)(*(_QWORD *)(v3 + 32) + 120LL);
  Sid = v10;
  v169 = v10;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v170 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 160LL);
    v11 = AddUserToWinsta(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), *(_QWORD *)(*(_QWORD *)(v3 + 16) + 104LL), v10);
    v12 = v11;
    if ( v11 )
    {
      v18 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v11);
      }
      goto LABEL_291;
    }
    v13 = *(void **)(*(_QWORD *)(v3 + 32) + 160LL);
    v171 = v13;
    v164 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
    v130 = v164;
    if ( v13 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v187[0] = &v130;
      v187[1] = 4LL;
      LengthSid = GetLengthSid(v13);
      v187[2] = v13;
      v188 = LengthSid;
      v189 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, v12 + 2, (PEVENT_DATA_DESCRIPTOR)v187);
    }
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    v15 = CSession::SetUserDesktopSecurity(*(_QWORD *)(v3 + 16), 2LL, v10);
    v12 = v15;
    if ( v15 )
    {
      v18 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_290;
      }
      v70 = 156LL;
      goto LABEL_132;
    }
  }
  v163 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
  v15 = CUser::AddUserToBNO(*(CUser **)(v3 + 32), v163);
  v12 = v15;
  if ( v15 )
  {
    v18 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_290;
    }
    v70 = 157LL;
LABEL_132:
    v71 = v15;
    goto LABEL_134;
  }
  if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
    UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
    LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
  }
  v16 = *(_QWORD *)(v3 + 32);
  v12 = 0;
  v147 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v16 + 136)) )
    goto LABEL_20;
  LastError = GetLastError();
  v12 = LastError;
  v147 = LastError;
  v18 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
LABEL_20:
    v18 = (__int64)WPP_GLOBAL_Control;
  }
  if ( v12 )
  {
    if ( (CSession **)v18 != &WPP_GLOBAL_Control && (*(_DWORD *)(v18 + 28) & 0x1000) != 0 && *(_BYTE *)(v18 + 25) >= 2u )
    {
      v70 = 160LL;
      v71 = v12;
      goto LABEL_134;
    }
LABEL_290:
    v5 = 0LL;
    goto LABEL_291;
  }
  v19 = g_TraceRegHandle;
  if ( g_TraceRegHandle )
  {
    v20 = *(_QWORD *)(v3 + 16);
    v150 = *(_DWORD *)(v20 + 172);
    if ( !v150 || (g_Diagnostics_Status & 2) != 0 )
    {
      v125 = -1623097062;
      v126 = 1118438441;
      v127 = -724584575;
      v128 = 524380377;
      v152 = *(_DWORD *)(v20 + 88);
      v144 = v152;
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
      {
        v184[0] = &v144;
        v184[1] = 4LL;
        ActivityId.Data1 = -1623097062;
        *(_DWORD *)&ActivityId.Data2 = 1118438441;
        *(_DWORD *)ActivityId.Data4 = -724584575;
        *(_DWORD *)&ActivityId.Data4[4] = 524380377;
        EtwEventActivityIdControl(2u, &ActivityId);
        EtwEventWriteStartScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info, 1u, (PEVENT_DATA_DESCRIPTOR)v184);
      }
    }
    else
    {
      v124.Data1 = -2042418677;
      *(_DWORD *)&v124.Data2 = 1306475645;
      *(_DWORD *)v124.Data4 = 790076584;
      *(_DWORD *)&v124.Data4[4] = 1565036714;
      v151 = *(_DWORD *)(v20 + 88);
      WLEventWriteStartStopScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start, &v124, v151);
      g_Diagnostics_Status |= 2u;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v19, v17) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
    ThemesOnLogon(0LL);
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
  }
  CUser::StopImpersonating(v21);
  if ( BYTE4(v108) )
  {
    v24 = 1013;
    v143 = 1013;
  }
  else
  {
    v24 = 1009;
    v143 = 1009;
  }
  v25 = *(struct CUser **)(v3 + 32);
  if ( (unsigned __int8)IsWinLogonExtPresent(v23, v22) )
  {
    String = AllocAndLoadString(v24, v25);
    v27 = String;
    v172 = String;
    if ( String )
    {
      WlDisplayStatus(String, 4LL, 32LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v27);
    }
  }
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v3);
  v145 = GlobalTraceLoggingActivity;
  v30 = *(_QWORD *)(v3 + 32);
  v12 = 0;
  v142 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v30 + 136)) )
    goto LABEL_36;
  v73 = GetLastError();
  v12 = v73;
  v142 = v73;
  v18 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v73);
LABEL_36:
    v18 = (__int64)WPP_GLOBAL_Control;
  }
  if ( v12 )
  {
    if ( (CSession **)v18 == &WPP_GLOBAL_Control || (*(_DWORD *)(v18 + 28) & 0x1000) == 0 || *(_BYTE *)(v18 + 25) < 2u )
      goto LABEL_135;
    v70 = 163LL;
    v71 = v12;
LABEL_134:
    WPP_SF_D(*(_QWORD *)(v18 + 16), v70, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v71);
LABEL_135:
    v5 = 0LL;
    goto LABEL_291;
  }
  v6 = 1;
  v114 = 1;
  v31 = CUser::CreatePreNotifyEnvironment(*(CUser **)(v3 + 32), &v117);
  v12 = v31;
  if ( !v31 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
    if ( GlobalTraceLoggingActivity
      && (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      v155 = 0x1000000LL;
      v234 = &v155;
      v235 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (int)&dword_1400C2758,
        (int)&dword_1400A8C85,
        (_DWORD)GlobalTraceLoggingActivity + 8,
        0,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v233);
    }
    v32 = *(RTL_SRWLOCK **)v3;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v3 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v32[2]);
    Ptr = v32[23].Ptr;
    if ( !Ptr )
    {
      SetLastError(0);
      Ptr = v32[23].Ptr;
    }
    lpMem = v117;
    UserData = v117;
    v12 = InternalNotifyExecute(Ptr, 2LL, 0LL);
    LODWORD(v108) = v12;
    if ( v12 )
    {
      v35 = v112;
    }
    else
    {
      v35 = 1;
      v112 = 1;
      v12 = g_dwCreateSessionRet;
      LODWORD(v108) = g_dwCreateSessionRet;
    }
    CUser::StopImpersonating(v34);
    v6 = 0;
    v116 = 0;
    v114 = 0;
    if ( !v12 )
    {
      v36 = -1LL;
LABEL_50:
      v37 = v109;
      goto LABEL_51;
    }
    if ( v12 != 1753 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 165LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v12);
      }
      hMem = MyFormatMessage(v12);
      v113 = hMem;
      if ( hMem )
      {
        NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
        FailedSubscriberName = (const WCHAR *)GetFailedSubscriberName(NotifyConfig);
        v149 = (__int64)FailedSubscriberName;
        if ( FailedSubscriberName
          && (v75 = AllocAndLoadString(0x76Fu, *(struct CUser **)(v3 + 32)), (v146 = (unsigned __int64)v75) != 0) )
        {
          v36 = -1LL;
          v76 = -1LL;
          do
            ++v76;
          while ( v75[v76] );
          v77 = -1LL;
          do
            ++v77;
          while ( FailedSubscriberName[v77] );
          v78 = v77 + v76;
          v79 = -1LL;
          do
            ++v79;
          while ( *((_WORD *)hMem + v79) );
          v129 = (unsigned int)(v79 + v78 + 1);
          v80 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v129);
          if ( v80 )
          {
            if ( (int)StringCchPrintfW(v80, v129, v75, FailedSubscriberName, hMem, UserData, v108) < 0 )
              *v80 = 0;
            LocalFree(hMem);
            hMem = v80;
            v113 = v80;
          }
          UHHeapFree((LPVOID *)&v146);
        }
        else
        {
          v36 = -1LL;
        }
        v81 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 32));
        v118 = v81;
        v175 = 0LL;
        v176 = 0LL;
        v82 = *(_QWORD *)(v3 + 16);
        v83 = RtlGetActiveConsoleId() == *(_DWORD *)(v82 + 88);
        v177 = 0LL;
        v178 = v176;
        v84 = 120000;
        if ( !v83 )
          v84 = 30000;
        ToSetTimeout(v84, &v177);
        v85 = (const unsigned __int16 *)&pPassword;
        if ( v81 )
          v85 = v81;
        WlDisplayMessage(v85, (const unsigned __int16 *)hMem, 0, &v119);
        ToResetTimeout();
        if ( v81 )
          UHHeapFree((LPVOID *)&v118);
        LocalFree(hMem);
        hMem = 0LL;
        v113 = 0LL;
        v6 = v116;
        v35 = v112;
      }
      else
      {
        v36 = -1LL;
      }
      v115 = 1;
      v120 = 1;
      goto LABEL_50;
    }
    v86 = *(struct CUser **)(v3 + 32);
    v87 = *((_DWORD *)v86 + 38);
    v109 = v87;
    v153 = v87;
    v140 = v87;
    v88 = v86;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
      v88 = *(struct CUser **)(v3 + 32);
    }
    hMem = AllocAndLoadString((unsigned int)(v87 != 0) + 1900, v88);
    v113 = hMem;
    v89 = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
    v90 = GetFailedSubscriberName(v89);
    FailedSubscriberName = (const WCHAR *)v90;
    v149 = v90;
    v36 = -1LL;
    if ( hMem )
    {
      if ( v90 )
      {
        v91 = -1LL;
        do
          ++v91;
        while ( *(_WORD *)(v90 + 2 * v91) );
        v92 = -1LL;
        do
          ++v92;
        while ( *((_WORD *)hMem + v92) );
        v146 = (unsigned int)(v91 + 1 + v92);
        v93 = (unsigned __int16 *)WLAlloc(2 * v146);
        v94 = v93;
        if ( v93 )
        {
          StringCchPrintfW(v93, v146, (const unsigned __int16 *)hMem, FailedSubscriberName, 0LL, UserData, v108);
          UHHeapFree(&v113);
          hMem = v94;
          v113 = v94;
        }
        v35 = v112;
      }
      v37 = v109;
      if ( v109 )
      {
        v122 = 1;
        v139 = 1;
      }
      else
      {
        v118 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v3 + 32));
        v179 = 0LL;
        v180 = 0LL;
        v95 = *(_QWORD *)(v3 + 16);
        v96 = RtlGetActiveConsoleId() == *(_DWORD *)(v95 + 88);
        v181 = 0LL;
        v182 = v180;
        v97 = 120000LL;
        if ( !v96 )
          v97 = 30000LL;
        ToSetTimeout(v97, &v181);
        v98 = (unsigned __int16 *)&pPassword;
        if ( v118 )
          v98 = v118;
        WlDisplayMessage(v98, (const unsigned __int16 *)hMem, 0x10u, &v119);
        ToResetTimeout();
        UHHeapFree(&v113);
        hMem = v113;
        v35 = v112;
        v37 = v109;
      }
      if ( !v118 )
        goto LABEL_218;
      UHHeapFree((LPVOID *)&v118);
    }
    v37 = v109;
LABEL_218:
    v18 = v115;
    if ( !(_DWORD)v37 )
      v18 = 1LL;
    v115 = v18;
    v120 = v18;
LABEL_51:
    if ( v145 && (unsigned int)dword_1400C2758 > 5 )
    {
      v38 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
      v154 = v38;
      if ( !FailedSubscriberName )
        FailedSubscriberName = &pPassword;
      v157 = FailedSubscriberName;
      v116 = v12;
      v109 = v38;
      v131 = v37;
      v148 = v35;
      v158 = 0x1000000LL;
      v231 = &v116;
      v232 = 4LL;
      v229 = &v109;
      v230 = 4LL;
      if ( FailedSubscriberName )
      {
        do
          ++v36;
        while ( FailedSubscriberName[v36] );
        v173 = v36;
        v39 = 2 * v36 + 2;
      }
      else
      {
        FailedSubscriberName = &pPassword;
        v39 = 2;
      }
      v226 = FailedSubscriberName;
      v227 = v39;
      v228 = 0;
      v224 = &v131;
      v225 = 4LL;
      v222 = &v148;
      v223 = 4LL;
      v220 = &v158;
      v221 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      v214 = EventInformation;
      v215 = *(unsigned __int16 *)EventInformation;
      v216 = 2;
      v217 = &unk_1400A8C02;
      v218 = 130;
      v219 = 1;
      v123 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v145 + 8), 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&v214);
    }
    if ( v115 )
      goto LABEL_121;
    if ( BYTE4(v108) )
      v40 = 1013;
    else
      v40 = 1009;
    v123 = v40;
    v41 = *(struct CUser **)(v3 + 32);
    if ( (unsigned __int8)IsWinLogonExtPresent(v18, v37) )
    {
      v42 = AllocAndLoadString(v40, v41);
      v43 = v42;
      v167 = v42;
      if ( v42 )
      {
        WlDisplayStatus(v42, 4LL, 32LL);
        v44 = GetProcessHeap();
        HeapFree(v44, 0, v43);
      }
    }
    v45 = *(_QWORD *)(v3 + 32);
    v46 = 0;
    v132 = 0;
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v45 + 136)) )
    {
      v99 = GetLastError();
      v46 = v99;
      v132 = v99;
      v47 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_68:
        if ( !v46 )
        {
          v6 = 1;
          v114 = 1;
          if ( v47 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v47 + 7) & 0x1000) != 0
            && *((_BYTE *)v47 + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)v47 + 2), 166LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
          }
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            v129 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 128LL);
            v48 = RtlLengthSid(Sid);
            SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL), &v129, Sid, v48);
          }
          v49 = 1;
          v121 = 1;
          v50 = *(_QWORD *)(v3 + 16);
          if ( RtlGetActiveConsoleId() == *(_DWORD *)(v50 + 88) )
          {
            BYTE5(v108) = 0;
            if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v52, v51)
              && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (char *)&v108 + 5) )
            {
              if ( BYTE5(v108) )
              {
                v49 = 5;
                v121 = 5;
              }
            }
            else
            {
              BYTE5(v108) = 0;
            }
          }
          else
          {
            v49 = 5;
            v121 = 5;
          }
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            v133 = v49;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
            {
              v185[0] = &v133;
              v185[1] = 4LL;
              EtwEventWrite(
                g_TraceRegHandle,
                &WLEvt_UpdatePerUserSystemParameters_Start,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v185);
            }
            if ( !(unsigned int)UpdatePerUserSystemParameters(v49)
              && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 167LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
            }
            v134 = v49;
            v54 = g_TraceRegHandle;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
            {
              v186[0] = &v134;
              v186[1] = 4LL;
              EtwEventWrite(
                g_TraceRegHandle,
                &WLEvt_UpdatePerUserSystemParameters_Stop,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v186);
            }
          }
          if ( (unsigned __int8)IsThemesOnLogoffPresent(v54, v53) )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
            }
            WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
            ThemesOnLogon(1LL);
            WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
          }
          v55 = CUser::OpenHKeyCurrentUser(*(HANDLE **)(v3 + 32));
          v12 = v55;
          if ( v55 )
          {
            v18 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_121;
            }
            v100 = 169LL;
            goto LABEL_241;
          }
          ThreadUILanguage = 0;
          if ( (unsigned __int8)IsWinLogonExtPresent(v57, v56) )
            ThreadUILanguage = GetThreadUILanguage();
          CUser::StopImpersonating(v59);
          v6 = 0;
          v114 = 0;
          if ( (unsigned __int8)IsWinLogonExtPresent(v61, v60) )
            WluiNotifyUserIsLoggedOn(ThreadUILanguage);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v47) )
        {
          if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v62) )
          {
            v168 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 136LL);
            v64 = UMgrInformUserLogon();
            if ( (v64 & 0x1FFF0000) == 0x70000 )
              v64 = (unsigned __int16)v64;
            v65 = v145;
            if ( v145 && (unsigned int)dword_1400C2758 > 5 )
            {
              v156 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
              v135 = v64;
              v136 = v156;
              v160 = 0x1000000LL;
              v200 = (int *)&v135;
              v201 = 4LL;
              v198 = &v136;
              v199 = 4LL;
              v196 = &v160;
              v197 = 8LL;
              *(_DWORD *)&v166.Id = 184549376;
              *(_DWORD *)&v166.Level = 5;
              v166.Keyword = 0LL;
              v190 = EventInformation;
              v191 = *(unsigned __int16 *)EventInformation;
              v192 = 2;
              v193 = &unk_1400A8BAC;
              v194 = 74;
              v195 = 1;
              v115 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
              EtwEventWriteTransfer(RegHandle, &v166, (LPCGUID)(v145 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v190);
            }
            if ( v64 )
            {
              v63 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  170LL,
                  &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                  v64);
              }
            }
          }
          else
          {
            v65 = v145;
          }
          if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v63) )
          {
            v12 = CSession::SubscribeForWnfNotifications(*(PVOID **)(v3 + 16));
            if ( v12 )
            {
              v18 = (__int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_121;
              }
              v100 = 171LL;
              v101 = v12;
              goto LABEL_242;
            }
            v174 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 120LL);
            v66 = UMgrLaunchShellInfrastructureHost();
            if ( (v66 & 0x1FFF0000) == 0x70000 )
              v66 = (unsigned __int16)v66;
            if ( v65 && (unsigned int)dword_1400C2758 > 5 )
            {
              v141 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
              v137 = v66;
              v138 = v141;
              v161 = 0x1000000LL;
              v212 = (int *)&v137;
              v213 = 4LL;
              v210 = &v138;
              v211 = 4LL;
              v208 = &v161;
              v209 = 8LL;
              *(_DWORD *)&v162.Id = 184549376;
              *(_DWORD *)&v162.Level = 5;
              v162.Keyword = 0LL;
              v202 = EventInformation;
              v203 = *(unsigned __int16 *)EventInformation;
              v204 = 2;
              v205 = &unk_1400A8B58;
              v206 = 72;
              v207 = 1;
              v141 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
              EtwEventWriteTransfer(RegHandle, &v162, (LPCGUID)(v65 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v202);
            }
            if ( v66
              && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                172LL,
                &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                v66);
            }
          }
        }
        v67 = WlSecureDesktopiStartup(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 160LL));
        if ( v67 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              174LL,
              &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
              (unsigned int)v67);
          }
        }
        else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 173LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
        }
        v55 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v3 + 32));
        v12 = v55;
        if ( !v55 )
        {
          if ( v122 )
          {
            v102 = WlRemindersDisplay(7LL, hMem, 0LL, 1LL);
            if ( v102
              && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                176LL,
                &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                v102);
            }
            UHHeapFree(&v113);
            v12 = 0;
            hMem = v113;
          }
          if ( *(_DWORD *)(*(_QWORD *)(v3 + 32) + 152LL) && CMachine::IsAuditingLogFull(v68) )
          {
            v103 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
            if ( v103
              && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                177LL,
                &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                v103);
            }
            v12 = 0;
          }
          MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v3 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
          if ( (unsigned int)CUser::ShouldReportCachedLogon(*(CUser **)(v3 + 32), MachinePolicy) )
          {
            v104 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
            if ( v104 )
            {
              v18 = (__int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  178LL,
                  &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                  v104);
              }
            }
            v12 = 0;
          }
          goto LABEL_121;
        }
        v18 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_121:
          v5 = lpMem;
          goto LABEL_291;
        }
        v100 = 175LL;
LABEL_241:
        v101 = v55;
LABEL_242:
        WPP_SF_D(*(_QWORD *)(v18 + 16), v100, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v101);
        goto LABEL_121;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v99);
    }
    v47 = WPP_GLOBAL_Control;
    goto LABEL_68;
  }
  v18 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v31);
  }
  v5 = v117;
LABEL_291:
  if ( v6 )
    CUser::StopImpersonating((CUser *)v18);
  if ( v5 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v5);
  }
  if ( hMem )
    UHHeapFree(&v113);
  if ( v12 )
    v4 = 1;
  return WlStateMachineSetSignal(v4, 0LL);
}
