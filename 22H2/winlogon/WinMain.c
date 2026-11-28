/*
 * XREFs of WinMain @ 0x14000FC80
 * Callers:
 *     __mainCRTStartup @ 0x140038808 (__mainCRTStartup.c)
 * Callees:
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x14000530C (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140006AE8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000ADD0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000DDF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000ECD0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011940 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140013C2C (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WluiInformLogonUI @ 0x140013DA8 (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400142E0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiShutdown @ 0x1400147C0 (WluiShutdown.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140015F90 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToUninitialize@@YAKXZ @ 0x1400161D8 (-ToUninitialize@@YAKXZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001F0E0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140022098 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023D74 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024080 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140025DF0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     StateMachineRun @ 0x140026000 (StateMachineRun.c)
 *     StateMachineDestroy @ 0x140028E1C (StateMachineDestroy.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x1400293BC (-WlStateMachineInitialize@@YAKXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x1400299F8 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140029DE8 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140029E34 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     UmsHlprInit @ 0x14002BC00 (UmsHlprInit.c)
 *     RemoveCriticalPrivileges @ 0x14002DEA0 (RemoveCriticalPrivileges.c)
 *     ?WppStart@@YAKEK@Z @ 0x14002E6BC (-WppStart@@YAKEK@Z.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x14002F628 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14002F8A0 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14002F9F0 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x14002FA5C (-JobManagerUninitialize@@YAXXZ.c)
 *     SetProfilesLocation @ 0x14002FBF0 (SetProfilesLocation.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14002FCEC (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     EasEngineUninitialize @ 0x140030500 (EasEngineUninitialize.c)
 *     ?ToInitialize@@YAKXZ @ 0x140030598 (-ToInitialize@@YAKXZ.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140030680 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x1400307BC (-InitializeCustomThreadPool@@YAKXZ.c)
 *     WppInitUm @ 0x1400308A0 (WppInitUm.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x140030C38 (-JobManagerInitialize@@YAKXZ.c)
 *     WppCleanupUm @ 0x140030CAC (WppCleanupUm.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x140030D84 (-SetProcessPriority@@YAHXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x140030DEC (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     InitDebugHelpers @ 0x140030E44 (InitDebugHelpers.c)
 *     StartLoadingFonts @ 0x140030FD4 (StartLoadingFonts.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x140031060 (-CleanupCustomThreadPool@@YAXXZ.c)
 *     WlNotificationClientInit @ 0x140031124 (WlNotificationClientInit.c)
 *     WlNotificationClientDestroy @ 0x140031164 (WlNotificationClientDestroy.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x140031210 (McGenEventUnregister_EtwEventUnregister.c)
 *     McGenEventRegister_EtwEventRegister @ 0x1400312AC (McGenEventRegister_EtwEventRegister.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x1400312EC (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140031CA4 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400321AC (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400329F4 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400343C0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140034DE0 (-OneTimeInitialize@@YA_NXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140036604 (-WinLogonBootShell@@YAKH@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x1400392A8 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003A73C (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003AB40 (IsCreateWindowStationWPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AEDC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003B618 (IsDwmpNotifyUserLogoffPresent.c)
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z @ 0x140046904 (-SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14006C948 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x140075D64 (WPP_SF_lll.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x14007E818 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x140084ACC (-IsMiniNTMode@@YAHXZ.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x14008B304 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x14008B36C (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x14008B424 (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14008B47C (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14008B540 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x14008B8A0 (WPP_SF_sss_ea_14008B8A0.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14008E120 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400907FC (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     MyRtlAdjustPrivilege @ 0x14009762C (MyRtlAdjustPrivilege.c)
 *     TerminateUmfdHost @ 0x1400982F4 (TerminateUmfdHost.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x14009C7E4 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x14009C8A4 (CreateSetupLaunchClaimEvent.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x14009CB9C (-IsSetupAvailable@@YAHXZ.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x14009D300 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14009D3B4 (-ShouldSetupExecute@@YAHXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A01F4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  int v4; // r15d
  int v5; // r12d
  int v6; // r14d
  int v7; // esi
  unsigned int v8; // r13d
  void (*v9)(bool, const struct wil::FailureInfo *); // rdx
  wil *v10; // rcx
  unsigned int v11; // eax
  CMachine *v12; // rcx
  __int64 v13; // rdx
  DWORD LastError; // eax
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  const char *v20; // r9
  const char *v21; // rcx
  const char *v22; // rax
  unsigned int inited; // eax
  CMachine *v24; // rbx
  CSession *v25; // rcx
  LSTATUS v26; // ebx
  int v27; // r8d
  __int64 v28; // rdx
  CSession *v29; // rcx
  unsigned int v30; // eax
  NTSTATUS v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  CSession *v34; // rcx
  int SessionProcess; // eax
  __int64 v36; // rdx
  HANDLE EventW; // rbx
  __int64 v38; // rdx
  int v39; // eax
  int v40; // eax
  NTSTATUS v41; // eax
  unsigned int v42; // eax
  unsigned int started; // eax
  CMachine *v44; // rcx
  CMachine *v45; // rcx
  CMachine *v46; // rcx
  unsigned int v47; // eax
  unsigned int v48; // eax
  CSession *v49; // rbx
  const WCHAR *String; // rsi
  const WCHAR *v51; // rax
  const WCHAR *v52; // rbx
  __int64 v53; // rdx
  HPOWERNOTIFY v54; // rcx
  unsigned int v55; // eax
  unsigned int v56; // eax
  void *v57; // rcx
  unsigned __int16 *v58; // r9
  REGHANDLE v59; // rcx
  REGHANDLE v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  int v63; // eax
  REGHANDLE v64; // rcx
  REGHANDLE v65; // rcx
  int phkResult; // [rsp+30h] [rbp-188h]
  unsigned int lpcbData; // [rsp+38h] [rbp-180h]
  unsigned int PrimaryTerminal; // [rsp+40h] [rbp-178h] BYREF
  _BYTE v70[4]; // [rsp+44h] [rbp-174h] BYREF
  int v71; // [rsp+48h] [rbp-170h] BYREF
  char v72[4]; // [rsp+4Ch] [rbp-16Ch] BYREF
  unsigned int v73; // [rsp+50h] [rbp-168h] BYREF
  _SHUTDOWN_ACTION v74; // [rsp+54h] [rbp-164h] BYREF
  unsigned int v75; // [rsp+58h] [rbp-160h] BYREF
  int v76; // [rsp+5Ch] [rbp-15Ch] BYREF
  int v77; // [rsp+60h] [rbp-158h]
  int v78; // [rsp+64h] [rbp-154h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-150h] BYREF
  BYTE v80[4]; // [rsp+6Ch] [rbp-14Ch] BYREF
  unsigned int v81; // [rsp+70h] [rbp-148h] BYREF
  unsigned int v82; // [rsp+74h] [rbp-144h] BYREF
  unsigned int v83; // [rsp+78h] [rbp-140h] BYREF
  int v84; // [rsp+7Ch] [rbp-13Ch]
  int v85; // [rsp+80h] [rbp-138h]
  HKEY v86; // [rsp+88h] [rbp-130h] BYREF
  unsigned int SystemInformation; // [rsp+90h] [rbp-128h] BYREF
  DWORD Type; // [rsp+94h] [rbp-124h] BYREF
  BYTE Data[4]; // [rsp+98h] [rbp-120h] BYREF
  int v90; // [rsp+9Ch] [rbp-11Ch]
  int v91; // [rsp+A0h] [rbp-118h] BYREF
  int v92; // [rsp+A8h] [rbp-110h] BYREF
  int v93; // [rsp+B0h] [rbp-108h] BYREF
  int v94; // [rsp+B4h] [rbp-104h]
  unsigned int v95; // [rsp+B8h] [rbp-100h]
  DWORD v96; // [rsp+BCh] [rbp-FCh] BYREF
  unsigned int v97; // [rsp+C0h] [rbp-F8h] BYREF
  int ProcessInformation; // [rsp+C4h] [rbp-F4h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp-F0h] BYREF
  HKEY v100; // [rsp+D0h] [rbp-E8h] BYREF
  const WCHAR *v101; // [rsp+D8h] [rbp-E0h] BYREF
  const WCHAR *v102; // [rsp+E0h] [rbp-D8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E8h] [rbp-D0h] BYREF
  _FILETIME v104; // [rsp+F0h] [rbp-C8h] BYREF
  int v105; // [rsp+F8h] [rbp-C0h]
  int v106; // [rsp+FCh] [rbp-BCh]
  int v107; // [rsp+100h] [rbp-B8h]
  int v110; // [rsp+10Ch] [rbp-ACh]
  __int128 v113; // [rsp+118h] [rbp-A0h] BYREF
  _QWORD Recipient[3]; // [rsp+128h] [rbp-90h] BYREF
  HDESK v115; // [rsp+140h] [rbp-78h]
  GUID ProviderId; // [rsp+150h] [rbp-68h] BYREF
  GUID v117; // [rsp+160h] [rbp-58h] BYREF
  _QWORD v118[2]; // [rsp+170h] [rbp-48h] BYREF
  _QWORD v119[2]; // [rsp+180h] [rbp-38h] BYREF

  PrimaryTerminal = 0;
  g_WinlogonStage = 1;
  v73 = 1;
  v4 = 0;
  v71 = 0;
  v5 = 1;
  v85 = 1;
  v74 = ShutdownReboot;
  v77 = 3;
  v6 = 0;
  v76 = 0;
  v7 = 1;
  v90 = 1;
  v8 = -1073737819;
  v84 = -1073737819;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  SystemTimeAsFileTime = 0LL;
  v104 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_1400D0E88);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_1400D0A38 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400D0A40 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CMachine *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  qword_1400CB7B0 = 0LL;
  qword_1400CB7B8 = 0LL;
  if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, &dword_1400CB788, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  v117 = (GUID)*((_OWORD *)off_1400CB700 - 1);
  qword_1400CB720 = 0LL;
  qword_1400CB728 = 0LL;
  if ( !EtwEventRegister(&v117, tlgEnableCallback, &dword_1400CB6F8, &qword_1400CB718) )
    EtwEventSetInformation(qword_1400CB718, (EVENT_INFO_CLASS)2, off_1400CB700, *(unsigned __int16 *)off_1400CB700);
  wil::SetResultTelemetryFallback(v10, v9);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
    WppStart(1u, HIBYTE(SystemInformation) & 4);
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v11 = UmsHlprInit();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_290;
    }
    v13 = 10LL;
    goto LABEL_12;
  }
  g_WinlogonStage = 3;
  v11 = WlNotificationClientInit();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_290;
    }
    v13 = 11LL;
    goto LABEL_12;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, LastError);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1024;
    PrimaryTerminal = 1024;
    goto LABEL_290;
  }
  g_WinlogonStage = 5;
  v15 = JobManagerInitialize();
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v15);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1034;
    PrimaryTerminal = 1034;
    goto LABEL_290;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v11 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_290;
    }
    v13 = 14LL;
    goto LABEL_12;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400D11E0 + 43) )
  {
    g_fExecuteSetup = ShouldSetupExecute();
    if ( !(unsigned int)IsSetupAvailable() || (int)CreateSetupLaunchClaimEvent(1LL) >= 0 )
      goto LABEL_44;
    if ( dword_1400D1AD4 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v17, v16);
    if ( dword_1400D1AC0 || dword_1400D1AD0 )
      v18 = 1;
    else
LABEL_44:
      v18 = 0;
    g_fRunSetup = v18;
    v19 = IsMiniNTMode();
    g_fWinPEMode = v19;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v20 = "TRUE";
      v21 = "TRUE";
      if ( !v19 )
        v21 = "FALSE";
      v22 = "TRUE";
      if ( !g_fRunSetup )
        v22 = "FALSE";
      if ( !g_fExecuteSetup )
        v20 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v20,
        (__int64)v22,
        (__int64)v21);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  if ( !CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
  {
    inited = InitDebugHelpers();
    PrimaryTerminal = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  v24 = qword_1400D11D8;
  if ( *((_QWORD *)qword_1400D11D8 + 8) )
  {
    HeapFree(*((HANDLE *)qword_1400D11D8 + 1), 0, *((LPVOID *)qword_1400D11D8 + 8));
    *((_QWORD *)v24 + 8) = 0LL;
  }
  CMachine::FetchMachineName(v24);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v11 = AsyncLogoffSupportInit();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_290;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v11);
    v11 = PrimaryTerminal;
    goto LABEL_289;
  }
  v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_290;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v11);
    v11 = PrimaryTerminal;
    goto LABEL_289;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    v25 = qword_1400D11E0;
    if ( *((_DWORD *)qword_1400D11E0 + 43) )
    {
      cbData = 4;
      hKey = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &hKey);
      if ( hKey
        && (v26 = RegQueryValueExW(hKey, L"NumberOfInitialSessions", 0LL, &Type, Data, &cbData), RegCloseKey(hKey), !v26)
        && Type == 4
        && cbData == 4 )
      {
        if ( *(_DWORD *)Data == 1 )
          v7 = 0;
        v90 = v7;
        v25 = qword_1400D11E0;
      }
      else
      {
        v25 = qword_1400D11E0;
      }
    }
    v110 = *((_DWORD *)v25 + 43);
    if ( !v110 || (v27 = 1, !v7) )
      v27 = 0;
    Recipient[2] = xGlobalContext + 196LL;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(v25, (struct _LUID *)(xGlobalContext + 196LL), v27);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    v11 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20LL,
          &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
          PrimaryTerminal);
        v11 = PrimaryTerminal;
        v12 = WPP_GLOBAL_Control;
      }
      if ( v11 == 2250 )
      {
        v8 = -2147479640;
        v84 = -2147479640;
      }
      goto LABEL_290;
    }
  }
  g_WinlogonStage = 13;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v91 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
    {
      v118[0] = &v91;
      v118[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v118);
    }
    UpdatePerUserSystemParameters(0LL);
    v92 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
    {
      v119[0] = &v92;
      v119[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v119);
    }
  }
  g_WinlogonStage = 14;
  v29 = qword_1400D11E0;
  if ( *((_DWORD *)qword_1400D11E0 + 43) )
  {
    v30 = WinLogonBootShell(0);
    PrimaryTerminal = v30;
    if ( v30 )
    {
      v70[0] = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v30);
      }
      LOBYTE(v28) = 1;
      MyRtlAdjustPrivilege(19LL, v28, 0LL, v70);
      v31 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
      if ( v31 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
          (unsigned int)v31);
      }
      MyRtlAdjustPrivilege(19LL, v70[0], 0LL, v70);
      v71 = 1;
      v11 = PrimaryTerminal;
      goto LABEL_289;
    }
    v29 = qword_1400D11E0;
  }
  if ( *((_DWORD *)v29 + 43) )
  {
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Start);
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v33, v32)
        && !(unsigned __int8)_WinStationWaitForConnect() )
      {
        v11 = GetLastError();
        PrimaryTerminal = v11;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_290;
        }
        v13 = 24LL;
LABEL_12:
        WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v11);
        v11 = PrimaryTerminal;
LABEL_289:
        v12 = WPP_GLOBAL_Control;
        goto LABEL_290;
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
    }
    g_WinlogonStage = 15;
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v29, v28) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() && CSession::IsDwmRequiredInSession(v34) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    SessionProcess = DwmpCreateSessionProcess(0LL);
    v93 = SessionProcess;
    if ( SessionProcess < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27LL,
        &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
        (unsigned int)SessionProcess);
    }
    v72[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v72, &v93);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v115 = (HDESK)*((_QWORD *)qword_1400D11E0 + 15);
    SetupCreateSplashScreen(v115);
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  v105 = *((_DWORD *)qword_1400D11E0 + 37);
  if ( v105 != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  v11 = InitializeCustomThreadPool();
  PrimaryTerminal = v11;
  if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_290;
    }
    v36 = 28LL;
LABEL_164:
    WPP_SF_D(*((_QWORD *)v12 + 2), v36, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v11);
    v11 = PrimaryTerminal;
    goto LABEL_289;
  }
  g_WinlogonStage = 17;
  if ( g_fRunSetup )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
    v11 = GetLastError();
    PrimaryTerminal = v11;
    if ( !EventW )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_172;
      }
      v38 = 29LL;
LABEL_171:
      WPP_SF_D(*((_QWORD *)v12 + 2), v38, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v11);
      v11 = PrimaryTerminal;
      v12 = WPP_GLOBAL_Control;
LABEL_172:
      v71 = 1;
      goto LABEL_290;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v11);
    }
    v11 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_172;
      }
      v38 = 31LL;
      goto LABEL_171;
    }
    CloseHandle(EventW);
    if ( (unsigned __int8)IsCreateWindowStationWPresent() )
      CSession::SwitchDesktop(qword_1400D11E0, 2LL, 0LL, 0LL, 0);
    v11 = WinLogonSetup(&v71, &v76, &v74);
    PrimaryTerminal = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v11);
        v11 = PrimaryTerminal;
        v12 = WPP_GLOBAL_Control;
      }
      v71 = 1;
      v5 = 0;
      v85 = 0;
      goto LABEL_290;
    }
    v4 = v71;
    v6 = v76;
    if ( !v71 || v76 )
    {
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SetupDestroySplashScreen();
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( (unsigned __int8)IsCreateWindowStationWPresent() )
      {
        if ( v6 || !IsOOBETransitionUXVisible() )
          CSession::SwitchDesktop(qword_1400D11E0, 0LL, 0LL, 0LL, 0);
      }
    }
    if ( v4 == 1 )
    {
      if ( !v6 )
      {
        v11 = ShutdownWindowsWorker(v74, 0, &v73);
        PrimaryTerminal = v11;
        goto LABEL_289;
      }
    }
    else
    {
      CMachine::GetName(qword_1400D11D8, 0LL, 0LL);
    }
  }
  v106 = *(_DWORD *)(xGlobalContext + 192LL);
  if ( v106
    || g_fWinPEMode
    || (v107 = *((_DWORD *)qword_1400D11E0 + 43)) == 0
    || IsUserOOBELanguageChoicePending()
    || (v39 = RtlpVerifyAndCommitUILanguageSettings(0LL), v94 = v39, v39 >= 0) )
  {
    g_WinlogonStage = 18;
    v40 = RemoveTokenPrivileges();
    v94 = v40;
    if ( v40 >= 0 )
    {
      g_WinlogonStage = 19;
      v41 = RemoveCriticalPrivileges(xGlobalContext + 72LL);
      if ( v41 >= 0 )
      {
        v11 = 0;
        v95 = 0;
      }
      else
      {
        v11 = RtlNtStatusToDosError(v41);
        v95 = v11;
      }
      PrimaryTerminal = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_290;
        }
        v36 = 35LL;
      }
      else
      {
        g_WinlogonStage = 20;
        v42 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        PrimaryTerminal = v42;
        if ( v42
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v42);
        }
        g_WinlogonStage = 21;
        WLEventWrite(&WLEvt_StartLogonUI_Start);
        PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        WLEventWrite(&WLEvt_StartLogonUI_Stop);
        v11 = PrimaryTerminal;
        if ( PrimaryTerminal )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_290;
          }
          v36 = 37LL;
        }
        else
        {
          g_WinlogonStage = 22;
          if ( v4 && v6 )
          {
            v11 = ShutdownWindowsWorker(v74, v6, &v73);
            PrimaryTerminal = v11;
            goto LABEL_289;
          }
          v11 = WlStateMachineInitialize();
          PrimaryTerminal = v11;
          if ( v11 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              goto LABEL_290;
            }
            v36 = 38LL;
          }
          else
          {
            g_WinlogonStage = 23;
            v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
            PrimaryTerminal = v11;
            if ( v11 )
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_290;
              }
              v36 = 39LL;
            }
            else
            {
              g_WinlogonStage = 24;
              if ( (unsigned __int8)IsLoadLocalFontsPresent() )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
                }
                started = StartLoadingFonts();
                PrimaryTerminal = started;
                if ( started
                  && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    41LL,
                    &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
                    started);
                }
              }
              g_WinlogonStage = 25;
              v11 = ToInitialize();
              PrimaryTerminal = v11;
              if ( v11 )
              {
                v12 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_290;
                }
                v36 = 42LL;
              }
              else
              {
                g_WinlogonStage = 26;
                Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
                Recipient[1] = 0LL;
                v11 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
                PrimaryTerminal = v11;
                if ( v11 )
                {
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                    || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    goto LABEL_290;
                  }
                  v36 = 43LL;
                }
                else
                {
                  g_WinlogonStage = 27;
                  *(_DWORD *)v80 = 0;
                  v86 = 0LL;
                  if ( !RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v86) )
                  {
                    v96 = 4;
                    RegQueryValueExW(v86, L"AnimationAfterUserOOBE", 0LL, 0LL, v80, &v96);
                    RegDeleteValueW(v86, L"AnimationAfterUserOOBE");
                    RegCloseKey(v86);
                  }
                  if ( *(_DWORD *)v80 == 1 )
                  {
                    v81 = 0;
                    CMachine::RegQueryDWORD(
                      v44,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"SkipNextFirstLogonAnimation",
                      0,
                      (BYTE *)&v81);
                    v82 = 0;
                    CMachine::RegQueryDWORD(
                      v45,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      (const WCHAR *)L"EnableFirstLogonAnimation",
                      0,
                      (BYTE *)&v82);
                    v83 = 1;
                    CMachine::RegQueryDWORD(
                      v46,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                      (const WCHAR *)L"EnableFirstLogonAnimation",
                      1,
                      (BYTE *)&v83);
                    if ( v81 )
                    {
                      v100 = 0LL;
                      if ( !RegOpenKeyExW(
                              HKEY_LOCAL_MACHINE,
                              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                              0,
                              0x2001Bu,
                              &v100) )
                      {
                        RegDeleteValueW(v100, L"SkipNextFirstLogonAnimation");
                        RegCloseKey(v100);
                      }
                    }
                    else if ( v82 && v83 )
                    {
                      v47 = WluiInformLogonUI(v81 + 5, 0LL, 0LL);
                      PrimaryTerminal = v47;
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                      {
                        lpcbData = v47;
                        phkResult = 0;
                        WPP_SF_lll(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          44LL,
                          &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
                      }
                      g_fLaunchedFirstLogonAnimation = 1;
                    }
                  }
                  WLEventWrite(&WLEvt_RunStateMachine_Start);
                  if ( !*(_QWORD *)&v104 )
                    GetSystemTimeAsFileTime(&v104);
                  v48 = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
                  WinSqmSetDWORD(0LL, 6405LL, v48);
                  PrimaryTerminal = StateMachineRun(qword_1400D0EB8, &xGlobalContext, &v73);
                  WLEventWrite(&WLEvt_RunStateMachine_Stop);
                  v11 = PrimaryTerminal;
                  if ( !PrimaryTerminal )
                  {
                    g_WinlogonStage = 28;
                    goto LABEL_289;
                  }
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                    || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    goto LABEL_290;
                  }
                  v36 = 45LL;
                }
              }
            }
          }
        }
      }
      goto LABEL_164;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34LL,
        &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
        (unsigned int)v40);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1025;
    PrimaryTerminal = 1025;
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33LL,
        &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
        (unsigned int)v39);
      v12 = WPP_GLOBAL_Control;
    }
    v11 = 1036;
    PrimaryTerminal = 1036;
    v74 = ShutdownPowerOff;
    v77 = 0;
    v71 = 1;
  }
LABEL_290:
  if ( v11 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v8, 4u, &PrimaryTerminal, 0);
      v11 = PrimaryTerminal;
      v12 = WPP_GLOBAL_Control;
    }
    if ( v11 && g_WinlogonStage >= 0xE )
    {
      v49 = qword_1400D11E0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v49 + 22) && v5 )
      {
        if ( g_WinlogonStage >= 0x16 )
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v97, 0LL);
          v12 = WPP_GLOBAL_Control;
          goto LABEL_306;
        }
        String = (const WCHAR *)AllocAndLoadString(0x7E3u, 0LL);
        v101 = String;
        v51 = (const WCHAR *)AllocAndLoadString(0x7E2u, 0LL);
        v52 = v51;
        v102 = v51;
        if ( v51 )
          MessageBoxW(0LL, v51, String, 0x10u);
        if ( String )
          UHHeapFree(&v101);
        if ( v52 )
          UHHeapFree(&v102);
      }
      v12 = WPP_GLOBAL_Control;
    }
  }
LABEL_306:
  if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 1) != 0 && *((_BYTE *)v12 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v12 + 2), 46LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
  RecordLastLogoffEndTime();
  if ( v73 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400D11E0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400D11E0 + 12));
    LockWindowStation(*((_QWORD *)qword_1400D11E0 + 12));
  }
  v54 = g_hPowerNotification;
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v55 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v55 = g_WinlogonStage;
  }
  if ( v55 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v55 = g_WinlogonStage;
  }
  if ( v55 >= 0x11 )
    CleanupCustomThreadPool();
  EasEngineUninitialize(v54, v53);
  if ( g_WinlogonStage >= 0x15 )
  {
    v56 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    PrimaryTerminal = v56;
    if ( v56 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, v56);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400D0EB8 )
    StateMachineDestroy(&qword_1400D0EB8);
  v57 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v57 )
    UnregisterWaitEx(v57, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v71 == 1 )
  {
    v75 = 0;
    ShutdownActionToFlags((unsigned int)v74, 0LL, &v75, 0LL, phkResult, lpcbData);
    PrimaryTerminal = InternalInitiateShutdown(0, v75, v77 | 0x80020000, v58, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v73 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      v59 = RegHandle;
      dword_1400CB788 = 0;
      RegHandle = 0LL;
      EtwEventUnregister(v59);
      v60 = qword_1400CB718;
      dword_1400CB6F8 = 0;
      qword_1400CB718 = 0LL;
      EtwEventUnregister(v60);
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
    v63 = DwmpTerminateSessionProcess(0LL);
    v78 = v63;
    if ( v63 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        48LL,
        &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
        (unsigned int)v63);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v78);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v62, v61) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  if ( OneTimeInitialize() )
  {
    v113 = 0LL;
    LODWORD(v113) = 1;
    DWORD2(v113) = 0;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v113);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_1400D0E88);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    v64 = RegHandle;
    dword_1400CB788 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v64);
    v65 = qword_1400CB718;
    dword_1400CB6F8 = 0;
    qword_1400CB718 = 0LL;
    EtwEventUnregister(v65);
  }
  return PrimaryTerminal;
}
