/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400052C0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400096D0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000E990 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x1400143F0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x140014954 (-Win32FromResult@@YAKJ@Z.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140015644 (WluiNotifyUserIsLoggedOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001C610 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001DA80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WlSecureDesktopiStartup @ 0x1400235A8 (WlSecureDesktopiStartup.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14002636C (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     AddUserToWinsta @ 0x14002673C (AddUserToWinsta.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140027FB4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14002B1A8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14002BC54 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002C650 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140033854 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140034DB8 (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x140035330 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400369B8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140039448 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140039FFC (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003A6E4 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003A8DC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003A930 (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003AEA4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003DB24 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003DBB4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14003E4D4 (--$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14004005C (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14004382C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@w.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x140043A7C (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140043C58 (-ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x140043C9C (-StartUserLogonToUxShownTest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAA_NXZ @ 0x140043D4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovemen.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x140047134 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140068E3C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14006DE0C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1400727F4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14007CD50 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14009045C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140091D18 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x140096A08 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  __int64 started; // rax
  unsigned int v4; // esi
  unsigned __int16 *v5; // r12
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // r9
  void *v10; // r13
  DWORD v11; // edi
  CMachine *v12; // rcx
  void *v13; // rbx
  DWORD LengthSid; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  DWORD LastError; // eax
  __int64 v19; // rcx
  CUser *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edi
  struct CUser *v24; // rbx
  unsigned __int16 *String; // rax
  unsigned __int16 *v26; // rbx
  HANDLE ProcessHeap; // rax
  char *GlobalTraceLoggingActivity; // rbx
  __int64 v29; // rcx
  DWORD v30; // eax
  unsigned int v31; // eax
  __int64 v32; // r9
  RTL_SRWLOCK *v33; // rdi
  PVOID Ptr; // rcx
  unsigned int v35; // ebx
  CUser *v36; // rcx
  void *v37; // rax
  __int64 v38; // r13
  unsigned __int16 *v39; // rax
  const unsigned __int16 *v40; // rbx
  __int64 v41; // r15
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // ecx
  __int64 v45; // rax
  unsigned __int16 *v46; // rax
  unsigned __int16 *v47; // r13
  unsigned __int16 *v48; // rbx
  int v49; // eax
  __int64 v50; // rcx
  const unsigned __int16 *v51; // r13
  const unsigned __int16 *v52; // rcx
  __int64 v53; // rdx
  const WCHAR *v54; // rbx
  int *v55; // rax
  int v56; // ebx
  struct CUser *v57; // rdx
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  unsigned __int16 *v62; // rax
  unsigned __int16 *v63; // r13
  int IsBoundToConsole; // eax
  __int64 v65; // rcx
  unsigned __int16 *v66; // rcx
  int v67; // eax
  int v68; // r8d
  int v69; // ecx
  const WCHAR *v70; // rax
  int v71; // ecx
  struct _WLSM_GLOBAL_CONTEXT *v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // eax
  unsigned __int16 *v76; // rbx
  bool v77; // zf
  unsigned int v78; // eax
  struct CUser *v79; // rbx
  unsigned __int16 *v80; // rax
  unsigned __int16 *v81; // rbx
  HANDLE v82; // rax
  __int64 v83; // rcx
  DWORD v84; // ebx
  DWORD v85; // eax
  CMachine *v86; // rcx
  ULONG v87; // eax
  unsigned int v88; // ebx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  REGHANDLE v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  LANGID ThreadUILanguage; // bx
  CUser *v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  CMachine *v99; // rcx
  int v100; // eax
  unsigned int v101; // eax
  unsigned int v102; // ebx
  int v103; // eax
  unsigned int v104; // eax
  unsigned int v105; // ebx
  int v106; // eax
  unsigned int v107; // eax
  CMachine *v108; // rcx
  DWORD v109; // eax
  DWORD v110; // eax
  unsigned int MachinePolicy; // eax
  DWORD v112; // eax
  unsigned int v113; // ebx
  unsigned __int16 *UserData; // [rsp+28h] [rbp-470h]
  int v116; // [rsp+30h] [rbp-468h]
  DWORD v117; // [rsp+34h] [rbp-464h] BYREF
  char v118[4]; // [rsp+38h] [rbp-460h] BYREF
  int v119; // [rsp+3Ch] [rbp-45Ch] BYREF
  unsigned __int16 *v120; // [rsp+40h] [rbp-458h] BYREF
  int v121; // [rsp+48h] [rbp-450h]
  int v122; // [rsp+4Ch] [rbp-44Ch]
  unsigned __int16 *v123; // [rsp+50h] [rbp-448h] BYREF
  int v124; // [rsp+58h] [rbp-440h]
  unsigned int v125; // [rsp+5Ch] [rbp-43Ch] BYREF
  unsigned __int16 *v126; // [rsp+60h] [rbp-438h] BYREF
  int v127; // [rsp+68h] [rbp-430h]
  int v128; // [rsp+6Ch] [rbp-42Ch]
  int v129; // [rsp+70h] [rbp-428h]
  struct _GUID v130; // [rsp+78h] [rbp-420h] BYREF
  int v131; // [rsp+88h] [rbp-410h]
  int v132; // [rsp+8Ch] [rbp-40Ch]
  int v133; // [rsp+90h] [rbp-408h]
  int v134; // [rsp+94h] [rbp-404h]
  __int64 v135; // [rsp+98h] [rbp-400h]
  unsigned __int64 v136; // [rsp+A0h] [rbp-3F8h] BYREF
  int v137; // [rsp+A8h] [rbp-3F0h] BYREF
  DWORD v138; // [rsp+B0h] [rbp-3E8h]
  int v139; // [rsp+B8h] [rbp-3E0h] BYREF
  DWORD v140; // [rsp+C0h] [rbp-3D8h]
  int v141; // [rsp+C4h] [rbp-3D4h]
  unsigned int v142; // [rsp+C8h] [rbp-3D0h]
  DWORD v143; // [rsp+CCh] [rbp-3CCh]
  unsigned int v144; // [rsp+D0h] [rbp-3C8h] BYREF
  unsigned int v145; // [rsp+D8h] [rbp-3C0h] BYREF
  unsigned int v146; // [rsp+E0h] [rbp-3B8h] BYREF
  int v147; // [rsp+E4h] [rbp-3B4h] BYREF
  unsigned int v148; // [rsp+E8h] [rbp-3B0h] BYREF
  unsigned int v149; // [rsp+ECh] [rbp-3ACh] BYREF
  unsigned int v150; // [rsp+F0h] [rbp-3A8h]
  int v151; // [rsp+F4h] [rbp-3A4h] BYREF
  int v152; // [rsp+F8h] [rbp-3A0h] BYREF
  unsigned int v153; // [rsp+FCh] [rbp-39Ch]
  DWORD v154; // [rsp+100h] [rbp-398h] BYREF
  char *v155; // [rsp+108h] [rbp-390h]
  char v156[8]; // [rsp+110h] [rbp-388h] BYREF
  unsigned __int64 v157; // [rsp+118h] [rbp-380h] BYREF
  int v158; // [rsp+120h] [rbp-378h]
  int v159; // [rsp+124h] [rbp-374h] BYREF
  int v160; // [rsp+128h] [rbp-370h]
  int v161; // [rsp+12Ch] [rbp-36Ch]
  unsigned int v162; // [rsp+130h] [rbp-368h]
  int v163; // [rsp+134h] [rbp-364h]
  int v164; // [rsp+138h] [rbp-360h]
  char v165[8]; // [rsp+140h] [rbp-358h] BYREF
  __int64 v166; // [rsp+148h] [rbp-350h] BYREF
  int v167; // [rsp+150h] [rbp-348h]
  __int64 v168; // [rsp+158h] [rbp-340h] BYREF
  PSID Sid; // [rsp+160h] [rbp-338h]
  __int64 v170; // [rsp+168h] [rbp-330h] BYREF
  __int64 v171; // [rsp+170h] [rbp-328h] BYREF
  int v172; // [rsp+178h] [rbp-320h]
  unsigned int v173; // [rsp+17Ch] [rbp-31Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+180h] [rbp-318h] BYREF
  EVENT_DESCRIPTOR v175; // [rsp+190h] [rbp-308h] BYREF
  EVENT_DESCRIPTOR v176; // [rsp+1A0h] [rbp-2F8h] BYREF
  unsigned __int16 *v177; // [rsp+1B0h] [rbp-2E8h]
  __int64 v178; // [rsp+1B8h] [rbp-2E0h]
  __int64 v179; // [rsp+1C0h] [rbp-2D8h]
  void *v180; // [rsp+1C8h] [rbp-2D0h]
  __int64 v181; // [rsp+1D0h] [rbp-2C8h]
  void *v182; // [rsp+1D8h] [rbp-2C0h]
  unsigned __int16 *v183; // [rsp+1E0h] [rbp-2B8h]
  const WCHAR *v184; // [rsp+1E8h] [rbp-2B0h]
  __int128 v185; // [rsp+1F0h] [rbp-2A8h]
  __int64 v186; // [rsp+200h] [rbp-298h]
  __int128 v187; // [rsp+210h] [rbp-288h] BYREF
  __int64 v188; // [rsp+220h] [rbp-278h]
  __int128 v189; // [rsp+230h] [rbp-268h]
  __int64 v190; // [rsp+240h] [rbp-258h]
  __int128 v191; // [rsp+250h] [rbp-248h] BYREF
  __int64 v192; // [rsp+260h] [rbp-238h]
  __int128 v193; // [rsp+270h] [rbp-228h] BYREF
  __int64 v194; // [rsp+280h] [rbp-218h]
  __int64 v195; // [rsp+2A0h] [rbp-1F8h]
  GUID ActivityId; // [rsp+2A8h] [rbp-1F0h] BYREF
  _QWORD v197[2]; // [rsp+2B8h] [rbp-1E0h] BYREF
  _QWORD v198[2]; // [rsp+2C8h] [rbp-1D0h] BYREF
  _QWORD v199[2]; // [rsp+2D8h] [rbp-1C0h] BYREF
  _QWORD v200[3]; // [rsp+2E8h] [rbp-1B0h] BYREF
  DWORD v201; // [rsp+300h] [rbp-198h]
  int v202; // [rsp+304h] [rbp-194h]
  PVOID v203; // [rsp+310h] [rbp-188h] BYREF
  int v204; // [rsp+318h] [rbp-180h]
  int v205; // [rsp+31Ch] [rbp-17Ch]
  void *v206; // [rsp+320h] [rbp-178h]
  int v207; // [rsp+328h] [rbp-170h]
  int v208; // [rsp+32Ch] [rbp-16Ch]
  __int64 *v209; // [rsp+330h] [rbp-168h]
  __int64 v210; // [rsp+338h] [rbp-160h]
  int *v211; // [rsp+340h] [rbp-158h]
  __int64 v212; // [rsp+348h] [rbp-150h]
  unsigned int *v213; // [rsp+350h] [rbp-148h]
  __int64 v214; // [rsp+358h] [rbp-140h]
  PVOID v215; // [rsp+360h] [rbp-138h] BYREF
  int v216; // [rsp+368h] [rbp-130h]
  int v217; // [rsp+36Ch] [rbp-12Ch]
  void *v218; // [rsp+370h] [rbp-128h]
  int v219; // [rsp+378h] [rbp-120h]
  int v220; // [rsp+37Ch] [rbp-11Ch]
  __int64 *v221; // [rsp+380h] [rbp-118h]
  __int64 v222; // [rsp+388h] [rbp-110h]
  unsigned int *v223; // [rsp+390h] [rbp-108h]
  __int64 v224; // [rsp+398h] [rbp-100h]
  unsigned int *v225; // [rsp+3A0h] [rbp-F8h]
  __int64 v226; // [rsp+3A8h] [rbp-F0h]
  PVOID v227; // [rsp+3B0h] [rbp-E8h] BYREF
  int v228; // [rsp+3B8h] [rbp-E0h]
  int v229; // [rsp+3BCh] [rbp-DCh]
  void *v230; // [rsp+3C0h] [rbp-D8h]
  int v231; // [rsp+3C8h] [rbp-D0h]
  int v232; // [rsp+3CCh] [rbp-CCh]
  __int64 *v233; // [rsp+3D0h] [rbp-C8h]
  __int64 v234; // [rsp+3D8h] [rbp-C0h]
  int *v235; // [rsp+3E0h] [rbp-B8h]
  __int64 v236; // [rsp+3E8h] [rbp-B0h]
  int *v237; // [rsp+3F0h] [rbp-A8h]
  __int64 v238; // [rsp+3F8h] [rbp-A0h]
  const WCHAR *v239; // [rsp+400h] [rbp-98h]
  int v240; // [rsp+408h] [rbp-90h]
  int v241; // [rsp+40Ch] [rbp-8Ch]
  int *v242; // [rsp+410h] [rbp-88h]
  __int64 v243; // [rsp+418h] [rbp-80h]
  DWORD *v244; // [rsp+420h] [rbp-78h]
  __int64 v245; // [rsp+428h] [rbp-70h]
  char v246[32]; // [rsp+430h] [rbp-68h] BYREF
  __int64 *v247; // [rsp+450h] [rbp-48h]
  __int64 v248; // [rsp+458h] [rbp-40h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 154LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v156);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetImpl'::`2'::impl) )
  {
    started = StartUserLogonToUxShownTest(v165);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v156,
      started);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v165);
  }
  v4 = 0;
  v126 = 0LL;
  v123 = 0LL;
  v5 = 0LL;
  v120 = 0LL;
  v125 = 0;
  v6 = 0;
  v116 = 0;
  v121 = 0;
  v129 = 0;
  v158 = 0;
  v124 = 0;
  v122 = 0;
  v127 = 0;
  v119 = 0;
  v141 = 0;
  v135 = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v8 = *(_QWORD *)(v2 + 16);
  v9 = *(unsigned int *)(v8 + 88);
  dword_1400CEA58 = *(_DWORD *)(v8 + 88);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids, v9);
  }
  qword_1400D15F8 = (__int64)&dword_1400CEA58;
  qword_1400D15F0 = WinSqmStartSession(&dword_1400CEA58, 984068LL, 0LL);
  v10 = *(void **)(*(_QWORD *)(v2 + 32) + 120LL);
  Sid = v10;
  v180 = v10;
  if ( !(unsigned __int8)IsLoadLocalFontsPresent() )
  {
LABEL_21:
    if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
    {
      v11 = CSession::SetUserDesktopSecurity(*(_QWORD *)(v2 + 16), 2LL, v10);
      v117 = v11;
      if ( v11 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_298;
        }
        v15 = 156LL;
        goto LABEL_296;
      }
    }
    v173 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v11 = CUser::AddUserToBNO(*(CUser **)(v2 + 32), v173);
    v117 = v11;
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_298;
      }
      v15 = 157LL;
      goto LABEL_296;
    }
    if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
      }
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
    }
    v16 = *(_QWORD *)(v2 + 32);
    v11 = 0;
    v138 = 0;
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v16 + 136)) )
    {
      LastError = GetLastError();
      v11 = LastError;
      v138 = LastError;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_45:
        v117 = v11;
        if ( v11 )
        {
          if ( v12 == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)v12 + 7) & 0x1000) == 0
            || *((_BYTE *)v12 + 25) < 2u )
          {
            goto LABEL_298;
          }
          v15 = 160LL;
          goto LABEL_296;
        }
        if ( g_TraceRegHandle )
        {
          v19 = *(_QWORD *)(v2 + 16);
          v161 = *(_DWORD *)(v19 + 172);
          if ( !v161 || (g_Diagnostics_Status & 2) != 0 )
          {
            v131 = -1623097062;
            v132 = 1118438441;
            v133 = -724584575;
            v134 = 524380377;
            v163 = *(_DWORD *)(v19 + 88);
            v139 = v163;
            if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
            {
              v197[0] = &v139;
              v197[1] = 4LL;
              ActivityId.Data1 = -1623097062;
              *(_DWORD *)&ActivityId.Data2 = 1118438441;
              *(_DWORD *)ActivityId.Data4 = -724584575;
              *(_DWORD *)&ActivityId.Data4[4] = 524380377;
              EtwEventActivityIdControl(2u, &ActivityId);
              EtwEventWriteStartScenario(
                g_TraceRegHandle,
                &WLDiagEvt_UserBootScenario_Info,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v197);
            }
          }
          else
          {
            v130.Data1 = -2042418677;
            *(_DWORD *)&v130.Data2 = 1306475645;
            *(_DWORD *)v130.Data4 = 790076584;
            *(_DWORD *)&v130.Data4[4] = 1565036714;
            v162 = *(_DWORD *)(v19 + 88);
            WLEventWriteStartStopScenario(v19, &WLDiagEvt_UserBootScenario_Start, &v130, v162);
            g_Diagnostics_Status |= 2u;
          }
        }
        if ( (unsigned __int8)IsThemesOnLogoffPresent(v12, v17) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
          }
          WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
          ThemesOnLogon(0LL);
          WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
        }
        CUser::StopImpersonating(v20);
        v23 = 1013;
        if ( v7 != 1 )
          v23 = 1009;
        v142 = v23;
        v24 = *(struct CUser **)(v2 + 32);
        if ( (unsigned __int8)IsWinLogonExtPresent(v22, v21) )
        {
          String = AllocAndLoadString(v23, v24);
          v26 = String;
          v183 = String;
          if ( String )
          {
            WlDisplayStatus(String, 4LL, 32LL);
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v26);
          }
        }
        GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2);
        v155 = GlobalTraceLoggingActivity;
        v29 = *(_QWORD *)(v2 + 32);
        v11 = 0;
        v140 = 0;
        if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v29 + 136)) )
        {
          v30 = GetLastError();
          v11 = v30;
          v140 = v30;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_69;
          }
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v30);
        }
        v12 = WPP_GLOBAL_Control;
LABEL_69:
        v117 = v11;
        if ( !v11 )
        {
          v116 = 1;
          v121 = 1;
          v31 = CUser::CreatePreNotifyEnvironment(*(CUser **)(v2 + 32), &v126);
          v11 = v31;
          v117 = v31;
          if ( v31 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_298;
            }
            v15 = 161LL;
            v32 = v31;
            goto LABEL_297;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
          }
          if ( GlobalTraceLoggingActivity
            && (unsigned int)dword_1400CC788 > 5
            && (qword_1400CC798 & 0x400000000000LL) != 0
            && (qword_1400CC7A0 & 0x400000000000LL) == qword_1400CC7A0 )
          {
            v166 = 0x1000000LL;
            v247 = &v166;
            v248 = 8LL;
            tlgWriteTransfer_EtwEventWriteTransfer(
              (int)&dword_1400CC788,
              (int)&dword_1400B3A39,
              (_DWORD)GlobalTraceLoggingActivity + 8,
              0,
              3u,
              (PEVENT_DATA_DESCRIPTOR)v246);
          }
          v33 = *(RTL_SRWLOCK **)v2;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)&v33[2]);
          Ptr = v33[23].Ptr;
          if ( !Ptr )
          {
            SetLastError(0);
            Ptr = v33[23].Ptr;
          }
          UserData = v126;
          v11 = InternalNotifyExecute(Ptr, 2LL, 0LL);
          v117 = v11;
          if ( v11 )
          {
            v35 = v124;
          }
          else
          {
            v35 = 1;
            v124 = 1;
            v11 = g_dwCreateSessionRet;
            v117 = g_dwCreateSessionRet;
          }
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetImpl'::`2'::impl) )
          {
            FailPreviousUserLogonUxShownTest();
            SetCorrelationIdForUserLogonToUxShownTest(v156, v35);
          }
          CUser::StopImpersonating(v36);
          v116 = 0;
          v121 = 0;
          if ( v11 )
          {
            if ( v11 == 1753 )
            {
              v55 = *(int **)(v2 + 32);
              v56 = v55[38];
              v119 = v56;
              v164 = v56;
              v141 = v56;
              v57 = (struct CUser *)v55;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
                v57 = *(struct CUser **)(v2 + 32);
              }
              v5 = AllocAndLoadString((unsigned int)(v56 != 0) + 1900, v57);
              v120 = v5;
              NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
              FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
              v54 = (const WCHAR *)FailedSubscriberName;
              v135 = FailedSubscriberName;
              v41 = -1LL;
              if ( v5 )
              {
                if ( FailedSubscriberName )
                {
                  v60 = -1LL;
                  do
                    ++v60;
                  while ( *(_WORD *)(FailedSubscriberName + 2 * v60) );
                  v61 = -1LL;
                  do
                    ++v61;
                  while ( v5[v61] );
                  v157 = (unsigned int)(v60 + 1 + v61);
                  v62 = (unsigned __int16 *)WLAlloc(2 * v157);
                  v63 = v62;
                  if ( v62 )
                  {
                    StringCchPrintfW(v62, v157, v5, v54, 0LL, UserData);
                    UHHeapFree(&v120);
                    v5 = v63;
                    v120 = v63;
                  }
                }
                if ( v119 )
                {
                  v129 = 1;
                  v158 = 1;
                  v51 = (const unsigned __int16 *)&pPassword;
                }
                else
                {
                  v123 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v2 + 32));
                  v189 = 0LL;
                  v190 = 0LL;
                  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
                  v65 = 30000LL;
                  if ( IsBoundToConsole )
                    v65 = 120000LL;
                  v191 = 0LL;
                  v192 = v190;
                  ToSetTimeout(v65, &v191);
                  v51 = (const unsigned __int16 *)&pPassword;
                  v66 = (unsigned __int16 *)&pPassword;
                  if ( v123 )
                    v66 = v123;
                  WlDisplayMessage(v66, v5, 0x10u, &v125);
                  ToResetTimeout();
                  UHHeapFree(&v120);
                  v5 = v120;
                }
                if ( v123 )
                  UHHeapFree(&v123);
              }
              else
              {
                v51 = (const unsigned __int16 *)&pPassword;
              }
              v67 = v122;
              v68 = v119;
              v53 = 1LL;
              if ( !v119 )
                v67 = 1;
              v122 = v67;
              v127 = v67;
LABEL_148:
              if ( v155 && (unsigned int)dword_1400CC788 > 5 )
              {
                v69 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
                v167 = v69;
                v70 = &pPassword;
                if ( v54 )
                  v70 = v54;
                v184 = v70;
                v154 = v11;
                v152 = v69;
                v151 = v68;
                v159 = v124;
                v168 = 0x1000000LL;
                v244 = &v154;
                v245 = 4LL;
                v242 = &v152;
                v243 = 4LL;
                if ( v70 )
                {
                  do
                    ++v41;
                  while ( v70[v41] );
                  v71 = 2 * v41 + 2;
                }
                else
                {
                  v70 = &pPassword;
                  v71 = 2;
                }
                v239 = v70;
                v240 = v71;
                v241 = 0;
                v237 = &v151;
                v238 = 4LL;
                v235 = &v159;
                v236 = 4LL;
                v233 = &v168;
                v234 = 8LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0LL;
                v227 = EventInformation;
                v228 = *(unsigned __int16 *)EventInformation;
                v229 = 2;
                v230 = &unk_1400B39B6;
                v231 = 130;
                v232 = 1;
                v150 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwEventWriteTransfer(
                  RegHandle,
                  &EventDescriptor,
                  (LPCGUID)(v155 + 8),
                  0LL,
                  8u,
                  (PEVENT_DATA_DESCRIPTOR)&v227);
              }
              if ( v122 )
                goto LABEL_298;
              LOBYTE(v53) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl,
                v53);
              if ( ShouldLoadAadCredKeyFromProfile(v72) )
              {
                v119 = 0;
                v75 = CUser::ConfirmCredKeyAvailablePostProfileLoad(*(CUser **)(v2 + 32), &v119);
                v74 = (unsigned int)v119;
                if ( v75 < 0 )
                {
                  v11 = Win32FromResult(v75);
LABEL_163:
                  v117 = v11;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      166LL,
                      &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                      v11);
                  }
                  WinlogonProvider::ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed<unsigned long &>(&v117);
                  v5 = AllocAndLoadString(0x1B58u, *(struct CUser **)(v2 + 32));
                  v120 = v5;
                  if ( v5 )
                  {
                    v76 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v2 + 32));
                    v123 = v76;
                    v195 = 0LL;
                    v77 = (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v2 + 16)) == 0;
                    v78 = 30000;
                    if ( !v77 )
                      v78 = 120000;
                    v193 = 0LL;
                    v194 = v195;
                    ToSetTimeout(v78, &v193);
                    if ( v76 )
                      v51 = v76;
                    WlDisplayMessage(v51, v5, 0x10u, &v125);
                    ToResetTimeout();
                    if ( v76 )
                      UHHeapFree(&v123);
                    UHHeapFree(&v120);
                    v5 = v120;
                  }
                  goto LABEL_298;
                }
                if ( !v119 )
                {
                  v11 = 6001;
                  goto LABEL_163;
                }
              }
              v79 = *(struct CUser **)(v2 + 32);
              if ( (unsigned __int8)IsWinLogonExtPresent(v74, v73) )
              {
                v80 = AllocAndLoadString(v142, v79);
                v81 = v80;
                v177 = v80;
                if ( v80 )
                {
                  WlDisplayStatus(v80, 4LL, 32LL);
                  v82 = GetProcessHeap();
                  HeapFree(v82, 0, v81);
                }
              }
              v83 = *(_QWORD *)(v2 + 32);
              v84 = 0;
              v143 = 0;
              if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v83 + 136)) )
              {
                v85 = GetLastError();
                v84 = v85;
                v143 = v85;
                v86 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
LABEL_184:
                  v117 = v84;
                  if ( !v84 )
                  {
                    v116 = 1;
                    v121 = 1;
                    if ( v86 != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)v86 + 7) & 0x1000) != 0
                      && *((_BYTE *)v86 + 25) >= 5u )
                    {
                      WPP_SF_(*((_QWORD *)v86 + 2), 167LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
                    }
                    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                    {
                      v136 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 128LL);
                      v87 = RtlLengthSid(Sid);
                      SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL), &v136, Sid, v87);
                    }
                    v88 = 1;
                    v128 = 1;
                    if ( (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v2 + 16)) )
                    {
                      v118[0] = 0;
                      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v90, v89)
                        && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v118) )
                      {
                        if ( v118[0] )
                          v88 = 5;
                        v128 = v88;
                      }
                      else
                      {
                        v118[0] = 0;
                      }
                    }
                    else
                    {
                      v88 = 5;
                      v128 = 5;
                    }
                    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                    {
                      v144 = v88;
                      if ( g_TraceRegHandle
                        && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
                      {
                        v198[0] = &v144;
                        v198[1] = 4LL;
                        EtwEventWrite(
                          g_TraceRegHandle,
                          &WLEvt_UpdatePerUserSystemParameters_Start,
                          1u,
                          (PEVENT_DATA_DESCRIPTOR)v198);
                      }
                      if ( !(unsigned int)UpdatePerUserSystemParameters(v88)
                        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          168LL,
                          &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
                      }
                      v145 = v88;
                      v92 = g_TraceRegHandle;
                      if ( g_TraceRegHandle
                        && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
                      {
                        v199[0] = &v145;
                        v199[1] = 4LL;
                        EtwEventWrite(
                          g_TraceRegHandle,
                          &WLEvt_UpdatePerUserSystemParameters_Stop,
                          1u,
                          (PEVENT_DATA_DESCRIPTOR)v199);
                      }
                    }
                    if ( (unsigned __int8)IsThemesOnLogoffPresent(v92, v91) )
                    {
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                      {
                        WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          169LL,
                          &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
                      }
                      WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
                      ThemesOnLogon(1LL);
                      WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
                    }
                    v11 = CUser::OpenHKeyCurrentUser(*(CUser **)(v2 + 32));
                    v117 = v11;
                    if ( v11 )
                    {
                      v12 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_298;
                      }
                      v15 = 170LL;
                      goto LABEL_296;
                    }
                    ThreadUILanguage = 0;
                    if ( (unsigned __int8)IsWinLogonExtPresent(v94, v93) )
                      ThreadUILanguage = GetThreadUILanguage();
                    CUser::StopImpersonating(v96);
                    v116 = 0;
                    v121 = 0;
                    if ( (unsigned __int8)IsWinLogonExtPresent(v98, v97) )
                      WluiNotifyUserIsLoggedOn(ThreadUILanguage);
                  }
                  if ( (unsigned int)CSession::IsDwmRequiredInSession(v86) )
                  {
                    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
                    {
                      v178 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 136LL);
                      v100 = UMgrInformUserLogon();
                      v101 = Win32FromResult(v100);
                      v102 = v101;
                      v117 = v101;
                      if ( v155 && (unsigned int)dword_1400CC788 > 5 )
                      {
                        v172 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
                        v146 = v101;
                        v147 = v172;
                        v170 = 0x1000000LL;
                        v213 = &v146;
                        v214 = 4LL;
                        v211 = &v147;
                        v212 = 4LL;
                        v209 = &v170;
                        v210 = 8LL;
                        *(_DWORD *)&v175.Id = 184549376;
                        *(_DWORD *)&v175.Level = 5;
                        v175.Keyword = 0LL;
                        v203 = EventInformation;
                        v204 = *(unsigned __int16 *)EventInformation;
                        v205 = 2;
                        v206 = &unk_1400B3960;
                        v207 = 74;
                        v208 = 1;
                        v150 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                        EtwEventWriteTransfer(
                          RegHandle,
                          &v175,
                          (LPCGUID)(v155 + 8),
                          0LL,
                          5u,
                          (PEVENT_DATA_DESCRIPTOR)&v203);
                      }
                      if ( v102 )
                      {
                        v99 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          WPP_SF_D(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            171LL,
                            &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                            v102);
                        }
                        v117 = 0;
                      }
                    }
                    if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v99) )
                    {
                      v11 = CSession::SubscribeForWnfNotifications(*(CSession **)(v2 + 16));
                      v117 = v11;
                      if ( v11 )
                      {
                        v12 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                        {
                          goto LABEL_298;
                        }
                        v15 = 172LL;
                        goto LABEL_296;
                      }
                      v179 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 120LL);
                      v103 = UMgrLaunchShellInfrastructureHost();
                      v104 = Win32FromResult(v103);
                      v105 = v104;
                      v117 = v104;
                      if ( v155 && (unsigned int)dword_1400CC788 > 5 )
                      {
                        v153 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
                        v148 = v104;
                        v149 = v153;
                        v171 = 0x1000000LL;
                        v225 = &v148;
                        v226 = 4LL;
                        v223 = &v149;
                        v224 = 4LL;
                        v221 = &v171;
                        v222 = 8LL;
                        *(_DWORD *)&v176.Id = 184549376;
                        *(_DWORD *)&v176.Level = 5;
                        v176.Keyword = 0LL;
                        v215 = EventInformation;
                        v216 = *(unsigned __int16 *)EventInformation;
                        v217 = 2;
                        v218 = &unk_1400B390C;
                        v219 = 72;
                        v220 = 1;
                        v153 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                        EtwEventWriteTransfer(
                          RegHandle,
                          &v176,
                          (LPCGUID)(v155 + 8),
                          0LL,
                          5u,
                          (PEVENT_DATA_DESCRIPTOR)&v215);
                      }
                      if ( v105 )
                      {
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          WPP_SF_D(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            173LL,
                            &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                            v105);
                        }
                        v117 = 0;
                      }
                    }
                  }
                  v106 = WlSecureDesktopiStartup(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 160LL));
                  if ( v106 < 0 )
                  {
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                    {
                      WPP_SF_D(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        175LL,
                        &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                        (unsigned int)v106);
                    }
                  }
                  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      174LL,
                      &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
                  }
                  v107 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v2 + 32));
                  v11 = v107;
                  v117 = v107;
                  if ( !v107 )
                  {
                    if ( v129 )
                    {
                      v109 = WlRemindersDisplay(7LL, v5, 0LL, 1LL);
                      v117 = v109;
                      if ( v109
                        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_D(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          177LL,
                          &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                          v109);
                      }
                      UHHeapFree(&v120);
                      v11 = 0;
                      v117 = 0;
                      v5 = v120;
                    }
                    if ( *(_DWORD *)(*(_QWORD *)(v2 + 32) + 152LL) && CMachine::IsAuditingLogFull(v108) )
                    {
                      v110 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
                      v117 = v110;
                      if ( v110
                        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_D(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          178LL,
                          &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                          v110);
                      }
                      v11 = 0;
                      v117 = 0;
                    }
                    MachinePolicy = CMachine::GetMachinePolicy(
                                      *(CMachine **)(v2 + 8),
                                      L"ReportControllerMissing",
                                      0xFFFFFFFF);
                    if ( (unsigned int)CUser::ShouldReportCachedLogon(*(CUser **)(v2 + 32), MachinePolicy) )
                    {
                      v112 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
                      v117 = v112;
                      if ( v112 )
                      {
                        v12 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          WPP_SF_D(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            179LL,
                            &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                            v112);
                        }
                      }
                      v11 = 0;
                      v117 = 0;
                    }
                    goto LABEL_298;
                  }
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
LABEL_298:
                    v6 = v116;
                    goto LABEL_299;
                  }
                  v15 = 176LL;
                  v32 = v107;
LABEL_297:
                  WPP_SF_D(*((_QWORD *)v12 + 2), v15, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v32);
                  goto LABEL_298;
                }
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  24LL,
                  &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids,
                  v85);
              }
              v86 = WPP_GLOBAL_Control;
              goto LABEL_184;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                165LL,
                &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                v11);
            }
            v5 = MyFormatMessage(v11);
            v120 = v5;
            if ( v5 )
            {
              v37 = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
              v38 = GetFailedSubscriberName(v37);
              v135 = v38;
              if ( v38
                && (v39 = AllocAndLoadString(0x76Fu, *(struct CUser **)(v2 + 32)),
                    v40 = v39,
                    (v157 = (unsigned __int64)v39) != 0) )
              {
                v41 = -1LL;
                v42 = -1LL;
                do
                  ++v42;
                while ( v39[v42] );
                v43 = -1LL;
                do
                  ++v43;
                while ( *(_WORD *)(v38 + 2 * v43) );
                v44 = v43 + v42;
                v45 = -1LL;
                do
                  ++v45;
                while ( v5[v45] );
                v136 = (unsigned int)(v44 + v45 + 1);
                v46 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v136);
                v47 = v46;
                if ( v46 )
                {
                  if ( (int)StringCchPrintfW(v46, v136, v40, v135, v5, UserData) < 0 )
                    *v47 = 0;
                  LocalFree(v5);
                  v5 = v47;
                  v120 = v47;
                }
                UHHeapFree(&v157);
              }
              else
              {
                v41 = -1LL;
              }
              v48 = AllocAndLoadString(0x3E8u, *(struct CUser **)(v2 + 32));
              v123 = v48;
              v185 = 0LL;
              v186 = 0LL;
              v49 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
              v50 = 30000LL;
              if ( v49 )
                v50 = 120000LL;
              v187 = 0LL;
              v188 = v186;
              ToSetTimeout(v50, &v187);
              v51 = (const unsigned __int16 *)&pPassword;
              v52 = (const unsigned __int16 *)&pPassword;
              if ( v48 )
                v52 = v48;
              WlDisplayMessage(v52, v5, 0, &v125);
              ToResetTimeout();
              if ( v48 )
                UHHeapFree(&v123);
              LocalFree(v5);
              v5 = 0LL;
              v120 = 0LL;
            }
            else
            {
              v41 = -1LL;
              v51 = (const unsigned __int16 *)&pPassword;
            }
            v53 = 1LL;
            v122 = 1;
            v127 = 1;
            v54 = (const WCHAR *)v135;
          }
          else
          {
            v41 = -1LL;
            v51 = (const unsigned __int16 *)&pPassword;
            v54 = 0LL;
            v53 = 1LL;
          }
          v68 = v119;
          goto LABEL_148;
        }
        if ( v12 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v12 + 7) & 0x1000) == 0 || *((_BYTE *)v12 + 25) < 2u )
          goto LABEL_298;
        v15 = 163LL;
LABEL_296:
        v32 = v11;
        goto LABEL_297;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, LastError);
    }
    v12 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  v181 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 160LL);
  v11 = AddUserToWinsta(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL), *(_QWORD *)(*(_QWORD *)(v2 + 16) + 104LL), v10);
  v117 = v11;
  if ( !v11 )
  {
    v13 = *(void **)(*(_QWORD *)(v2 + 32) + 160LL);
    v182 = v13;
    v160 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v137 = v160;
    if ( v13 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v200[0] = &v137;
      v200[1] = 4LL;
      LengthSid = GetLengthSid(v13);
      v200[2] = v13;
      v201 = LengthSid;
      v202 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v200);
    }
    goto LABEL_21;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v11);
  }
LABEL_299:
  if ( v6 )
    CUser::StopImpersonating(v12);
  if ( v126 )
    UHHeapFree(&v126);
  if ( v5 )
    UHHeapFree(&v120);
  LOBYTE(v4) = v11 != 0;
  v113 = WlStateMachineSetSignal(v4, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v156);
  return v113;
}
