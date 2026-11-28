/*
 * XREFs of WinMain @ 0x140018640
 * Callers:
 *     __mainCRTStartup @ 0x140038EA8 (__mainCRTStartup.c)
 * Callees:
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x14000533C (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     StateMachineRun @ 0x140005530 (StateMachineRun.c)
 *     StateMachineDestroy @ 0x14000834C (StateMachineDestroy.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x140008518 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140008B58 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140008F48 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140008F94 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     UmsHlprInit @ 0x14000ACF0 (UmsHlprInit.c)
 *     RemoveCriticalPrivileges @ 0x14000CE40 (RemoveCriticalPrivileges.c)
 *     ?WppStart@@YAKEK@Z @ 0x14000D65C (-WppStart@@YAKEK@Z.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x14000E6E8 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14000E960 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x14000EA88 (-JobManagerUninitialize@@YAXXZ.c)
 *     SetProfilesLocation @ 0x14000EC1C (SetProfilesLocation.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000ED18 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     EasEngineUninitialize @ 0x14000F3B0 (EasEngineUninitialize.c)
 *     ?ToInitialize@@YAKXZ @ 0x14000F448 (-ToInitialize@@YAKXZ.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x14000F54C (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x14000F630 (-InitializeCustomThreadPool@@YAKXZ.c)
 *     WppInitUm @ 0x14000F714 (WppInitUm.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x14000FB68 (-JobManagerInitialize@@YAKXZ.c)
 *     WppCleanupUm @ 0x14000FBDC (WppCleanupUm.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x14000FCB4 (-SetProcessPriority@@YAHXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x14000FD1C (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     InitDebugHelpers @ 0x14000FD74 (InitDebugHelpers.c)
 *     StartLoadingFonts @ 0x14000FF04 (StartLoadingFonts.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x14000FF90 (-CleanupCustomThreadPool@@YAXXZ.c)
 *     WlNotificationClientInit @ 0x140010054 (WlNotificationClientInit.c)
 *     WlNotificationClientDestroy @ 0x140010094 (WlNotificationClientDestroy.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x140010140 (McGenEventUnregister_EtwEventUnregister.c)
 *     McGenEventRegister_EtwEventRegister @ 0x1400101DC (McGenEventRegister_EtwEventRegister.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x14001021C (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400139D0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140017690 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001C594 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WluiInformLogonUI @ 0x14001C710 (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiShutdown @ 0x14001D114 (WluiShutdown.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E8E0 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14001EB28 (-ToUninitialize@@YAKXZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x1400282A0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14002AB28 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002C3B0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002C6BC (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002E060 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002E8F4 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14002EDFC (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002F644 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140031010 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x1400319C8 (-OneTimeInitialize@@YA_NXZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14003402C (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140034740 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400372B4 (-WinLogonBootShell@@YAKH@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140039948 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003ADCC (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003B1D0 (IsCreateWindowStationWPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003BC98 (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140063B88 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x14006D180 (WPP_SF_lll.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140075C34 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x14007C33C (-IsMiniNTMode@@YAHXZ.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140082AA4 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x140082B0C (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x140082BC4 (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140082C1C (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140082CE0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x140083040 (WPP_SF_sss_ea_140083040.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400858C8 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140087F9C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     MyRtlAdjustPrivilege @ 0x14008EDDC (MyRtlAdjustPrivilege.c)
 *     TerminateUmfdHost @ 0x14008FAA4 (TerminateUmfdHost.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x1400940A4 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x140094164 (CreateSetupLaunchClaimEvent.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x14009445C (-IsSetupAvailable@@YAHXZ.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140094BC0 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x140094C74 (-ShouldSetupExecute@@YAHXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  int v4; // r14d
  int v5; // r13d
  int v6; // r15d
  int v7; // edi
  unsigned int v8; // r12d
  int v9; // edx
  unsigned int v10; // eax
  ULONG v11; // eax
  __int64 v12; // rcx
  unsigned int inited; // eax
  CMachine *v14; // rbx
  CSession *v15; // rcx
  int v16; // r8d
  __int64 v17; // rdx
  CSession *v18; // rcx
  CSession *v19; // rcx
  int SessionProcess; // eax
  int v21; // eax
  NTSTATUS v22; // eax
  unsigned int v23; // eax
  unsigned int started; // eax
  CMachine *v25; // rcx
  unsigned int v26; // eax
  CSession *v27; // rcx
  __int64 v28; // rdx
  DWORD LastError; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  const char *v34; // r9
  const char *v35; // rcx
  const char *v36; // rax
  LSTATUS v37; // ebx
  unsigned int v38; // eax
  NTSTATUS v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  HANDLE EventW; // rbx
  __int64 v44; // rdx
  int v45; // eax
  CMachine *v46; // rcx
  CMachine *v47; // rcx
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  void *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  int v54; // eax
  REGHANDLE v55; // rcx
  REGHANDLE v56; // rcx
  CSession *v58; // rbx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v60; // rax
  unsigned __int16 *v61; // rbx
  unsigned __int16 *v62; // r9
  REGHANDLE v63; // rcx
  REGHANDLE v64; // rcx
  int phkResult; // [rsp+30h] [rbp-188h]
  unsigned int lpcbData; // [rsp+38h] [rbp-180h]
  unsigned int PrimaryTerminal; // [rsp+40h] [rbp-178h] BYREF
  _BYTE v68[4]; // [rsp+44h] [rbp-174h] BYREF
  int v69; // [rsp+48h] [rbp-170h] BYREF
  unsigned __int8 v70[4]; // [rsp+4Ch] [rbp-16Ch] BYREF
  unsigned int v71; // [rsp+50h] [rbp-168h] BYREF
  _SHUTDOWN_ACTION v72; // [rsp+54h] [rbp-164h] BYREF
  unsigned int v73; // [rsp+58h] [rbp-160h] BYREF
  int v74; // [rsp+5Ch] [rbp-15Ch] BYREF
  int v75; // [rsp+60h] [rbp-158h]
  int v76; // [rsp+64h] [rbp-154h] BYREF
  DWORD v77; // [rsp+68h] [rbp-150h] BYREF
  BYTE Data[4]; // [rsp+6Ch] [rbp-14Ch] BYREF
  unsigned int v79; // [rsp+70h] [rbp-148h] BYREF
  unsigned int v80; // [rsp+74h] [rbp-144h] BYREF
  unsigned int v81; // [rsp+78h] [rbp-140h] BYREF
  int v82; // [rsp+7Ch] [rbp-13Ch]
  int v83; // [rsp+80h] [rbp-138h]
  HKEY hKey; // [rsp+88h] [rbp-130h] BYREF
  int SystemInformation; // [rsp+90h] [rbp-128h] BYREF
  DWORD Type; // [rsp+94h] [rbp-124h] BYREF
  BYTE v87[4]; // [rsp+98h] [rbp-120h] BYREF
  int v88; // [rsp+9Ch] [rbp-11Ch]
  int v89; // [rsp+A0h] [rbp-118h] BYREF
  int v90; // [rsp+A8h] [rbp-110h] BYREF
  int v91; // [rsp+B0h] [rbp-108h] BYREF
  int v92; // [rsp+B4h] [rbp-104h]
  unsigned int v93; // [rsp+B8h] [rbp-100h]
  DWORD cbData; // [rsp+BCh] [rbp-FCh] BYREF
  unsigned int v95; // [rsp+C0h] [rbp-F8h] BYREF
  int ProcessInformation; // [rsp+C4h] [rbp-F4h] BYREF
  HKEY v97; // [rsp+C8h] [rbp-F0h] BYREF
  HKEY v98; // [rsp+D0h] [rbp-E8h] BYREF
  unsigned __int16 *v99; // [rsp+D8h] [rbp-E0h] BYREF
  unsigned __int16 *v100; // [rsp+E0h] [rbp-D8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E8h] [rbp-D0h] BYREF
  _FILETIME v102; // [rsp+F0h] [rbp-C8h] BYREF
  int v103; // [rsp+F8h] [rbp-C0h]
  int v108; // [rsp+10Ch] [rbp-ACh]
  __int128 v111; // [rsp+118h] [rbp-A0h] BYREF
  _QWORD Recipient[3]; // [rsp+128h] [rbp-90h] BYREF
  HDESK v113; // [rsp+140h] [rbp-78h]
  GUID ProviderId; // [rsp+150h] [rbp-68h] BYREF
  GUID v115; // [rsp+160h] [rbp-58h] BYREF
  _QWORD v116[2]; // [rsp+170h] [rbp-48h] BYREF
  _QWORD v117[2]; // [rsp+180h] [rbp-38h] BYREF

  PrimaryTerminal = 0;
  g_WinlogonStage = 1;
  v71 = 1;
  v4 = 0;
  v69 = 0;
  v5 = 1;
  v83 = 1;
  v72 = ShutdownReboot;
  v75 = 3;
  v6 = 0;
  v74 = 0;
  v7 = 1;
  v88 = 1;
  v8 = -1073737819;
  v82 = -1073737819;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  SystemTimeAsFileTime = 0LL;
  v102 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_1400C7C88);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_1400C7830 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400C7838 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CSession *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  qword_1400C2780 = 0LL;
  qword_1400C2788 = 0LL;
  if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, &dword_1400C2758, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  v115 = (GUID)*((_OWORD *)off_1400C26D0 - 1);
  qword_1400C26F0 = 0LL;
  qword_1400C26F8 = 0LL;
  if ( !EtwEventRegister(&v115, tlgEnableCallback, &dword_1400C26C8, &qword_1400C26E8) )
    EtwEventSetInformation(qword_1400C26E8, (EVENT_INFO_CLASS)2, off_1400C26D0, *(unsigned __int16 *)off_1400C26D0);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( (SystemInformation & 0x4000000) != 0 )
      v9 = 4;
    else
      v9 = 0;
    WppStart(1, v9);
  }
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v10 = UmsHlprInit();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_296;
    }
    v28 = 10LL;
    goto LABEL_83;
  }
  g_WinlogonStage = 3;
  v10 = WlNotificationClientInit();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_296;
    }
    v28 = 11LL;
    goto LABEL_83;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, LastError);
      v27 = WPP_GLOBAL_Control;
    }
    v10 = 1024;
    PrimaryTerminal = 1024;
    goto LABEL_296;
  }
  g_WinlogonStage = 5;
  v11 = JobManagerInitialize();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v11);
      v27 = WPP_GLOBAL_Control;
    }
    v10 = 1034;
    PrimaryTerminal = 1034;
    goto LABEL_296;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v10 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_296;
    }
    v28 = 14LL;
    goto LABEL_83;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400C7FA0 + 43) )
  {
    g_fExecuteSetup = ShouldSetupExecute();
    if ( !(unsigned int)IsSetupAvailable() || (int)CreateSetupLaunchClaimEvent(1LL) >= 0 )
      goto LABEL_112;
    if ( dword_1400C88B0 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v31, v30);
    if ( dword_1400C88A0 || dword_1400C88B4 )
      v32 = 1;
    else
LABEL_112:
      v32 = 0;
    g_fRunSetup = v32;
    v33 = IsMiniNTMode();
    g_fWinPEMode = v33;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v34 = "TRUE";
      v35 = "TRUE";
      if ( !v33 )
        v35 = "FALSE";
      v36 = "TRUE";
      if ( !g_fRunSetup )
        v36 = "FALSE";
      if ( !g_fExecuteSetup )
        v34 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v34,
        (__int64)v36,
        (__int64)v35);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  if ( !CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
  {
    inited = InitDebugHelpers(v12);
    PrimaryTerminal = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  v14 = qword_1400C7F98;
  if ( *((_QWORD *)qword_1400C7F98 + 8) )
  {
    HeapFree(*((HANDLE *)qword_1400C7F98 + 1), 0, *((LPVOID *)qword_1400C7F98 + 8));
    *((_QWORD *)v14 + 8) = 0LL;
  }
  CMachine::FetchMachineName(v14);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v10 = AsyncLogoffSupportInit();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_296;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v10);
    goto LABEL_85;
  }
  v10 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_296;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v10);
    goto LABEL_85;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    v15 = qword_1400C7FA0;
    if ( *((_DWORD *)qword_1400C7FA0 + 43) )
    {
      v77 = 4;
      v97 = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &v97);
      if ( v97 )
      {
        v37 = RegQueryValueExW(v97, L"NumberOfInitialSessions", 0LL, &Type, v87, &v77);
        RegCloseKey(v97);
        if ( !v37 && Type == 4 && v77 == 4 )
        {
          if ( *(_DWORD *)v87 == 1 )
            v7 = 0;
          v88 = v7;
        }
      }
      v15 = qword_1400C7FA0;
    }
    v108 = *((_DWORD *)v15 + 43);
    if ( !v108 || (v16 = 1, !v7) )
      v16 = 0;
    Recipient[2] = xGlobalContext + 196LL;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(v15, (struct _LUID *)(xGlobalContext + 196LL), v16);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    v10 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20LL,
          &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
          PrimaryTerminal);
        v10 = PrimaryTerminal;
        v27 = WPP_GLOBAL_Control;
      }
      if ( v10 == 2250 )
      {
        v8 = -2147479640;
        v82 = -2147479640;
      }
      goto LABEL_296;
    }
  }
  g_WinlogonStage = 13;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v89 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
    {
      v116[0] = &v89;
      v116[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v116);
    }
    UpdatePerUserSystemParameters(0LL);
    v90 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
    {
      v117[0] = &v90;
      v117[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v117);
    }
  }
  g_WinlogonStage = 14;
  v18 = qword_1400C7FA0;
  if ( *((_DWORD *)qword_1400C7FA0 + 43) )
  {
    v38 = WinLogonBootShell(0);
    PrimaryTerminal = v38;
    if ( v38 )
    {
      v68[0] = 0;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v38);
      }
      LOBYTE(v17) = 1;
      MyRtlAdjustPrivilege(19LL, v17, 0LL, v68);
      v39 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
      if ( v39 < 0
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
          (unsigned int)v39);
      }
      MyRtlAdjustPrivilege(19LL, v68[0], 0LL, v68);
      v69 = 1;
      v10 = PrimaryTerminal;
      goto LABEL_77;
    }
    v18 = qword_1400C7FA0;
  }
  if ( *((_DWORD *)v18 + 43) )
  {
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Start);
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v41, v40)
        && !(unsigned __int8)_WinStationWaitForConnect() )
      {
        v10 = GetLastError();
        PrimaryTerminal = v10;
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_296;
        }
        v28 = 24LL;
LABEL_83:
        WPP_SF_D(*((_QWORD *)v27 + 2), v28, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v10);
LABEL_85:
        v10 = PrimaryTerminal;
        goto LABEL_77;
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
    }
    g_WinlogonStage = 15;
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v18, v17) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() && (unsigned int)CSession::IsDwmRequiredInSession(v19) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    SessionProcess = DwmpCreateSessionProcess(0LL);
    v91 = SessionProcess;
    if ( SessionProcess < 0
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27LL,
        &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
        (unsigned int)SessionProcess);
    }
    v70[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v70, &v91);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v113 = (HDESK)*((_QWORD *)qword_1400C7FA0 + 15);
    SetupCreateSplashScreen(v113);
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  v103 = *((_DWORD *)qword_1400C7FA0 + 37);
  if ( v103 != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  v10 = InitializeCustomThreadPool();
  PrimaryTerminal = v10;
  if ( v10 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_296;
    }
    v42 = 28LL;
    goto LABEL_198;
  }
  g_WinlogonStage = 17;
  if ( g_fRunSetup )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
    v10 = GetLastError();
    PrimaryTerminal = v10;
    if ( EventW )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v10);
      }
      v10 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v10;
      if ( !v10 )
      {
        CloseHandle(EventW);
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          CSession::SwitchDesktop(qword_1400C7FA0, 2LL, 0LL, 0LL, 0);
        v10 = WinLogonSetup(&v69, &v74, &v72);
        PrimaryTerminal = v10;
        if ( v10 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v10);
            v10 = PrimaryTerminal;
            v27 = WPP_GLOBAL_Control;
          }
          v69 = 1;
          v5 = 0;
          v83 = 0;
          goto LABEL_296;
        }
        v4 = v69;
        v6 = v74;
        if ( !v69 || v74 )
        {
          RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          SetupDestroySplashScreen();
          RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          {
            if ( v6 || !IsOOBETransitionUXVisible() )
              CSession::SwitchDesktop(qword_1400C7FA0, 0LL, 0LL, 0LL, 0);
          }
        }
        if ( v4 == 1 )
        {
          if ( !v6 )
          {
            v10 = ShutdownWindowsWorker(v72, 0, &v71);
            PrimaryTerminal = v10;
            goto LABEL_77;
          }
        }
        else
        {
          CMachine::GetName(qword_1400C7F98, 0LL, 0LL);
        }
        goto LABEL_52;
      }
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
LABEL_205:
        v69 = 1;
        goto LABEL_296;
      }
      v44 = 31LL;
    }
    else
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_205;
      }
      v44 = 29LL;
    }
    WPP_SF_D(*((_QWORD *)v27 + 2), v44, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v10);
    v10 = PrimaryTerminal;
    v27 = WPP_GLOBAL_Control;
    goto LABEL_205;
  }
LABEL_52:
  if ( !*(_DWORD *)(xGlobalContext + 192LL) && !g_fWinPEMode )
  {
    if ( *((_DWORD *)qword_1400C7FA0 + 43) )
    {
      if ( !IsUserOOBELanguageChoicePending() )
      {
        v45 = RtlpVerifyAndCommitUILanguageSettings(0LL);
        v92 = v45;
        if ( v45 < 0 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              33LL,
              &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
              (unsigned int)v45);
            v27 = WPP_GLOBAL_Control;
          }
          v10 = 1036;
          PrimaryTerminal = 1036;
          v72 = ShutdownPowerOff;
          v75 = 0;
          v69 = 1;
          goto LABEL_296;
        }
      }
    }
  }
  g_WinlogonStage = 18;
  v21 = RemoveTokenPrivileges();
  v92 = v21;
  if ( v21 >= 0 )
  {
    g_WinlogonStage = 19;
    v22 = RemoveCriticalPrivileges((HANDLE *)(xGlobalContext + 72LL));
    if ( v22 < 0 )
    {
      v10 = RtlNtStatusToDosError(v22);
      v93 = v10;
    }
    else
    {
      v10 = 0;
      v93 = 0;
    }
    PrimaryTerminal = v10;
    if ( v10 )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_296;
      }
      v42 = 35LL;
    }
    else
    {
      g_WinlogonStage = 20;
      v23 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      PrimaryTerminal = v23;
      if ( v23
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v23);
      }
      g_WinlogonStage = 21;
      WLEventWrite(&WLEvt_StartLogonUI_Start);
      PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      WLEventWrite(&WLEvt_StartLogonUI_Stop);
      v10 = PrimaryTerminal;
      if ( PrimaryTerminal )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_296;
        }
        v42 = 37LL;
      }
      else
      {
        g_WinlogonStage = 22;
        if ( v4 && v6 )
        {
          v10 = ShutdownWindowsWorker(v72, v6, &v71);
          PrimaryTerminal = v10;
          goto LABEL_77;
        }
        v10 = WlStateMachineInitialize();
        PrimaryTerminal = v10;
        if ( v10 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            goto LABEL_296;
          }
          v42 = 38LL;
        }
        else
        {
          g_WinlogonStage = 23;
          v10 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
          PrimaryTerminal = v10;
          if ( v10 )
          {
            v27 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_296;
            }
            v42 = 39LL;
          }
          else
          {
            g_WinlogonStage = 24;
            if ( (unsigned __int8)IsLoadLocalFontsPresent() )
            {
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
              }
              started = StartLoadingFonts();
              PrimaryTerminal = started;
              if ( started
                && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  41LL,
                  &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
                  started);
              }
            }
            g_WinlogonStage = 25;
            v10 = ToInitialize();
            PrimaryTerminal = v10;
            if ( v10 )
            {
              v27 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_296;
              }
              v42 = 42LL;
            }
            else
            {
              g_WinlogonStage = 26;
              Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
              Recipient[1] = 0LL;
              v10 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
              PrimaryTerminal = v10;
              if ( v10 )
              {
                v27 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                  || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  goto LABEL_296;
                }
                v42 = 43LL;
              }
              else
              {
                g_WinlogonStage = 27;
                *(_DWORD *)Data = 0;
                hKey = 0LL;
                if ( !RegOpenKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                        0,
                        0x2001Bu,
                        &hKey) )
                {
                  cbData = 4;
                  RegQueryValueExW(hKey, L"AnimationAfterUserOOBE", 0LL, 0LL, Data, &cbData);
                  RegDeleteValueW(hKey, L"AnimationAfterUserOOBE");
                  RegCloseKey(hKey);
                }
                if ( *(_DWORD *)Data == 1 )
                {
                  v79 = 0;
                  CMachine::RegQueryDWORD(
                    v25,
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                    L"SkipNextFirstLogonAnimation",
                    0,
                    (BYTE *)&v79);
                  v80 = 0;
                  CMachine::RegQueryDWORD(
                    v46,
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                    (const WCHAR *)L"EnableFirstLogonAnimation",
                    0,
                    (BYTE *)&v80);
                  v81 = 1;
                  CMachine::RegQueryDWORD(
                    v47,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                    (const WCHAR *)L"EnableFirstLogonAnimation",
                    1,
                    (BYTE *)&v81);
                  if ( v79 )
                  {
                    v98 = 0LL;
                    if ( !RegOpenKeyExW(
                            HKEY_LOCAL_MACHINE,
                            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                            0,
                            0x2001Bu,
                            &v98) )
                    {
                      RegDeleteValueW(v98, L"SkipNextFirstLogonAnimation");
                      RegCloseKey(v98);
                    }
                  }
                  else if ( v80 && v81 )
                  {
                    v48 = WluiInformLogonUI(v79 + 5, 0LL, 0LL);
                    PrimaryTerminal = v48;
                    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                    {
                      lpcbData = v48;
                      phkResult = 0;
                      WPP_SF_lll(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        44LL,
                        &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
                    }
                    g_fLaunchedFirstLogonAnimation = 1;
                  }
                }
                WLEventWrite(&WLEvt_RunStateMachine_Start);
                if ( !*(_QWORD *)&v102 )
                  GetSystemTimeAsFileTime(&v102);
                v26 = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
                WinSqmSetDWORD(0LL, 6405LL, v26);
                PrimaryTerminal = StateMachineRun(qword_1400C7CB0, (__int64)&xGlobalContext, &v71);
                WLEventWrite(&WLEvt_RunStateMachine_Stop);
                v10 = PrimaryTerminal;
                if ( !PrimaryTerminal )
                {
                  g_WinlogonStage = 28;
LABEL_77:
                  v27 = WPP_GLOBAL_Control;
                  goto LABEL_296;
                }
                v27 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                  || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  goto LABEL_296;
                }
                v42 = 45LL;
              }
            }
          }
        }
      }
    }
LABEL_198:
    WPP_SF_D(*((_QWORD *)v27 + 2), v42, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v10);
    v10 = PrimaryTerminal;
    goto LABEL_77;
  }
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      34LL,
      &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
      (unsigned int)v21);
    v27 = WPP_GLOBAL_Control;
  }
  v10 = 1025;
  PrimaryTerminal = 1025;
LABEL_296:
  if ( v10 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v8, 4u, &PrimaryTerminal, 0);
      v10 = PrimaryTerminal;
      v27 = WPP_GLOBAL_Control;
    }
    if ( v10 && g_WinlogonStage >= 0xE )
    {
      v58 = qword_1400C7FA0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v58 + 22) && v5 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v99 = String;
          v60 = AllocAndLoadString(0x7E2u, 0LL);
          v61 = v60;
          v100 = v60;
          if ( v60 )
            MessageBoxW(0LL, (LPCWSTR)v60, (LPCWSTR)String, 0x10u);
          if ( String )
            UHHeapFree((LPVOID *)&v99);
          if ( v61 )
            UHHeapFree((LPVOID *)&v100);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v95, 0LL);
        }
      }
      v27 = WPP_GLOBAL_Control;
    }
  }
  if ( v27 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v27 + 28) & 1) != 0 && *((_BYTE *)v27 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v27 + 2), 46LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
  RecordLastLogoffEndTime();
  if ( v71 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400C7FA0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400C7FA0 + 12));
    LockWindowStation(*((_QWORD *)qword_1400C7FA0 + 12));
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v49 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v49 = g_WinlogonStage;
  }
  if ( v49 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v49 = g_WinlogonStage;
  }
  if ( v49 >= 0x11 )
    CleanupCustomThreadPool();
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x15 )
  {
    v50 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    PrimaryTerminal = v50;
    if ( v50 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids, v50);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400C7CB0 )
    StateMachineDestroy((LPVOID *)&qword_1400C7CB0);
  v51 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v51 )
    UnregisterWaitEx(v51, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v69 == 1 )
  {
    v73 = 0;
    ShutdownActionToFlags((unsigned int)v72, 0LL, &v73, 0LL, phkResult, lpcbData);
    PrimaryTerminal = InternalInitiateShutdown(0, v73, v75 | 0x80020000, v62, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v71 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      v63 = RegHandle;
      dword_1400C2758 = 0;
      RegHandle = 0LL;
      EtwEventUnregister(v63);
      v64 = qword_1400C26E8;
      dword_1400C26C8 = 0;
      qword_1400C26E8 = 0LL;
      EtwEventUnregister(v64);
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
      Sleep(0xFFFFFFFF);
  }
  if ( g_WinlogonStage >= 0x16 )
    WluiShutdown();
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  SetupDestroySplashScreen();
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    v54 = DwmpTerminateSessionProcess(0LL);
    v76 = v54;
    if ( v54 < 0
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        48LL,
        &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
        (unsigned int)v54);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v76);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v53, v52) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  if ( OneTimeInitialize() )
  {
    v111 = 0LL;
    LODWORD(v111) = 1;
    DWORD2(v111) = 0;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v111);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_1400C7C88);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    v55 = RegHandle;
    dword_1400C2758 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v55);
    v56 = qword_1400C26E8;
    dword_1400C26C8 = 0;
    qword_1400C26E8 = 0LL;
    EtwEventUnregister(v56);
  }
  return PrimaryTerminal;
}
