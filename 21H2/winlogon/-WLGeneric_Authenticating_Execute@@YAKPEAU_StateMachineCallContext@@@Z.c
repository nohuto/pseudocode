/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048F4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400052C0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ??0CUser@@QEAA@XZ @ 0x1400056C0 (--0CUser@@QEAA@XZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x1400068B8 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140007CA4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400096D0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009730 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F1E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x1400143F0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140015B50 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x1400174A4 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140027FB4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140028E68 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     SignalManagerSetSignal @ 0x14002C370 (SignalManagerSetSignal.c)
 *     UHReportBootGood @ 0x1400326C0 (UHReportBootGood.c)
 *     CreateLogonSid @ 0x140033770 (CreateLogonSid.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14003400C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14003449C (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140034BC0 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400376A8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ??2@YAPEAX_K@Z @ 0x140038814 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140039FFC (IsWinLogonExtPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003AF64 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003B5D0 (IsMinCredGetLogonTypePresent.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003DB24 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003FE6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x14007B720 (-SetCamCxhOnlyUser@@YAJHPEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x14007F93C (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x140084E58 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14008AA24 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A1874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // esi
  int LogonType; // r13d
  __int64 v4; // rcx
  __int64 v5; // r14
  struct _CRED_PROV_CREDENTIAL *v6; // r15
  int v7; // edi
  _DWORD *v8; // r12
  CMachine *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *String; // rax
  unsigned __int16 *v13; // rbx
  HANDLE ProcessHeap; // rax
  PSID LogonSid; // r14
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _WLSM_GLOBAL_CONTEXT *v19; // rbx
  __int64 v20; // rdx
  CMachine *v21; // rcx
  BOOL IsAuditingLogFull; // r14d
  struct _QUOTA_LIMITS *v23; // r12
  unsigned int v24; // edx
  struct _WLSM_GLOBAL_CONTEXT *v25; // r13
  unsigned int LastLogonInfo; // ebx
  int v27; // eax
  int AssignedAccessType; // edi
  CUser *v29; // rax
  CUser *v30; // r15
  unsigned int v31; // eax
  int v32; // r12d
  unsigned int v33; // eax
  int IsCandidateUser; // eax
  NTSTATUS LogonSessionData; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  CMachine *v38; // rcx
  CMachine *v39; // rcx
  unsigned int *v40; // rbx
  unsigned int v41; // edi
  char *GlobalTraceLoggingActivity; // rsi
  __int64 v43; // rbx
  unsigned int MachineName; // eax
  wchar_t *v45; // rax
  __int64 v46; // rbx
  __int64 v47; // r11
  __int64 v48; // r11
  __int64 v49; // rdx
  int v50; // r9d
  __int64 v51; // r8
  wchar_t *v52; // rcx
  int v53; // edi
  __int64 v54; // r10
  bool v55; // dl
  const WCHAR *v56; // rax
  int v57; // ecx
  void *v58; // rbx
  int v59; // ecx
  int v60; // eax
  int v61; // ebx
  DWORD LastError; // eax
  unsigned int v63; // eax
  __int64 v64; // rdx
  CMachine *v65; // rcx
  __int64 v66; // rdx
  _FILETIME v67; // rcx
  int v68; // eax
  __int64 result; // rax
  void *v70; // rdi
  int v71; // r12d
  HANDLE v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  struct _QUOTA_LIMITS *v75; // [rsp+30h] [rbp-2A8h]
  int v76; // [rsp+60h] [rbp-278h] BYREF
  int v77; // [rsp+64h] [rbp-274h]
  PSID Sid; // [rsp+68h] [rbp-270h]
  bool v79; // [rsp+70h] [rbp-268h] BYREF
  int v80; // [rsp+74h] [rbp-264h]
  unsigned int v81; // [rsp+78h] [rbp-260h] BYREF
  int v82; // [rsp+7Ch] [rbp-25Ch]
  CUser *v83; // [rsp+80h] [rbp-258h]
  LPVOID lpMem; // [rsp+88h] [rbp-250h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v85; // [rsp+90h] [rbp-248h]
  HANDLE Handle; // [rsp+98h] [rbp-240h] BYREF
  int v87; // [rsp+A0h] [rbp-238h] BYREF
  unsigned int v88; // [rsp+A4h] [rbp-234h] BYREF
  int v89; // [rsp+A8h] [rbp-230h]
  int v90; // [rsp+ACh] [rbp-22Ch]
  int v91; // [rsp+B0h] [rbp-228h]
  int v92; // [rsp+B4h] [rbp-224h]
  _LUID LogonId; // [rsp+B8h] [rbp-220h] BYREF
  LPWSTR StringSid; // [rsp+C0h] [rbp-218h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+C8h] [rbp-210h] BYREF
  int v96; // [rsp+D0h] [rbp-208h]
  int v97; // [rsp+D4h] [rbp-204h]
  int v98; // [rsp+D8h] [rbp-200h] BYREF
  unsigned int v99; // [rsp+E0h] [rbp-1F8h] BYREF
  CUser *v100; // [rsp+E8h] [rbp-1F0h]
  PSID v101; // [rsp+F0h] [rbp-1E8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+F8h] [rbp-1E0h] BYREF
  _FILETIME v103; // [rsp+100h] [rbp-1D8h] BYREF
  wchar_t *v104; // [rsp+108h] [rbp-1D0h]
  __int64 v105; // [rsp+110h] [rbp-1C8h]
  int v106; // [rsp+118h] [rbp-1C0h]
  int v107; // [rsp+11Ch] [rbp-1BCh]
  int v108; // [rsp+120h] [rbp-1B8h]
  unsigned int v109; // [rsp+124h] [rbp-1B4h]
  NTSTATUS v110; // [rsp+128h] [rbp-1B0h]
  int v112; // [rsp+130h] [rbp-1A8h]
  wchar_t *v113; // [rsp+138h] [rbp-1A0h]
  __int64 v114; // [rsp+140h] [rbp-198h]
  __int64 v115; // [rsp+148h] [rbp-190h]
  __int64 v116; // [rsp+150h] [rbp-188h] BYREF
  _FILETIME v117; // [rsp+158h] [rbp-180h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+168h] [rbp-170h] BYREF
  __int64 v120; // [rsp+178h] [rbp-160h]
  PSID v121; // [rsp+180h] [rbp-158h]
  const wchar_t *v122; // [rsp+188h] [rbp-150h]
  const WCHAR *v123; // [rsp+190h] [rbp-148h]
  __int64 v124; // [rsp+198h] [rbp-140h]
  unsigned __int16 *v125; // [rsp+1A0h] [rbp-138h]
  struct _QUOTA_LIMITS v126; // [rsp+1A8h] [rbp-130h] BYREF
  _QWORD v127[3]; // [rsp+1D8h] [rbp-100h] BYREF
  PVOID UserData; // [rsp+1F0h] [rbp-E8h] BYREF
  int v129; // [rsp+1F8h] [rbp-E0h]
  int v130; // [rsp+1FCh] [rbp-DCh]
  void *v131; // [rsp+200h] [rbp-D8h]
  int v132; // [rsp+208h] [rbp-D0h]
  int v133; // [rsp+20Ch] [rbp-CCh]
  __int64 *v134; // [rsp+210h] [rbp-C8h]
  __int64 v135; // [rsp+218h] [rbp-C0h]
  int *v136; // [rsp+220h] [rbp-B8h]
  __int64 v137; // [rsp+228h] [rbp-B0h]
  bool *v138; // [rsp+230h] [rbp-A8h]
  __int64 v139; // [rsp+238h] [rbp-A0h]
  const WCHAR *v140; // [rsp+240h] [rbp-98h]
  int v141; // [rsp+248h] [rbp-90h]
  int v142; // [rsp+24Ch] [rbp-8Ch]
  __int128 v143; // [rsp+250h] [rbp-88h] BYREF
  __int128 v144; // [rsp+260h] [rbp-78h]
  __int128 v145; // [rsp+270h] [rbp-68h]
  wchar_t String2[8]; // [rsp+280h] [rbp-58h] BYREF
  __int128 v147; // [rsp+290h] [rbp-48h]

  WLEventWrite(&WLEvt_AuthenticateUser_Start);
  SystemTimeAsFileTime = 0LL;
  v103 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v143 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  LODWORD(v143) = 1;
  v77 = 0;
  v101 = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v90 = 0;
  v92 = 0;
  v2 = 0;
  v91 = 0;
  LogonType = 2;
  v80 = 2;
  lpMem = 0LL;
  v88 = 0;
  v76 = 1;
  v82 = 1;
  memset(&v126, 0, sizeof(v126));
  ppLogonSessionData = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v85 = (struct _WLSM_GLOBAL_CONTEXT *)v4;
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 136LL);
  v6 = *(struct _CRED_PROV_CREDENTIAL **)(*(_QWORD *)v4 + 104LL);
  v7 = *(_DWORD *)v6 & 8;
  v83 = 0LL;
  v100 = 0LL;
  v87 = 0;
  v81 = 0;
  v8 = (_DWORD *)(v4 + 52);
  *(_DWORD *)(v4 + 52) = 0;
  *(_QWORD *)(v4 + 56) = 0LL;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v81,
    &v81);
  if ( v7 )
  {
    WlDisplayStatusByResourceId(0x3F5u, 3u, 0x10u, 0LL);
  }
  else if ( !v81 )
  {
    if ( (unsigned __int8)IsWinLogonExtPresent(v11, v10) )
    {
      String = AllocAndLoadString(0x3EAu, 0LL);
      v13 = String;
      v125 = String;
      if ( String )
      {
        WlDisplayStatus(String, 3LL, 16LL);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v13);
      }
    }
  }
  if ( v5 )
  {
    *v8 = *(_DWORD *)v5;
    v25 = v85;
    *((_DWORD *)v85 + 14) = *(_DWORD *)(v5 + 4);
    LogonId = *(_LUID *)(v5 + 8);
    Handle = *(HANDLE *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = 0LL;
    v23 = (struct _QUOTA_LIMITS *)((char *)v25 + 64);
    *((_QWORD *)v25 + 8) = *(_QWORD *)(v5 + 24);
    v126 = *(struct _QUOTA_LIMITS *)(v5 + 32);
    v89 = *(_DWORD *)(v5 + 80);
    Sid = *(PSID *)(v5 + 88);
    v101 = Sid;
    *(_QWORD *)(v5 + 88) = 0LL;
    v76 = 0;
    v82 = 0;
    v88 = *(_DWORD *)(v5 + 100);
    lpMem = *(LPVOID *)(v5 + 104);
    *(_QWORD *)(v5 + 104) = 0LL;
    IsAuditingLogFull = v89;
    goto LABEL_20;
  }
  LogonSid = (PSID)CreateLogonSid();
  Sid = LogonSid;
  v101 = LogonSid;
  if ( LogonSid )
  {
    v16 = *((_QWORD *)v85 + 2);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v16 + 88) )
    {
      LogonType = 10;
      v80 = 10;
    }
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v18, v17)
      && (unsigned __int8)IsMinCredGetLogonTypePresent() )
    {
      LogonType = MinCredGetLogonType();
      v80 = LogonType;
    }
    v19 = v85;
    v20 = *((_QWORD *)v85 + 2);
    v21 = (CMachine *)*(unsigned int *)(v20 + 148);
    v106 = (int)v21;
    if ( (_DWORD)v21 == 3 )
    {
      LogonType = 2;
      v80 = 2;
    }
    v107 = *(_DWORD *)(v20 + 240);
    if ( v107 || v7 )
    {
      LogonType = 2;
      v80 = 2;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v21);
    v89 = IsAuditingLogFull;
    v23 = (struct _QUOTA_LIMITS *)((char *)v19 + 64);
    GetSystemTimeAsFileTime((LPFILETIME)v19 + 8);
    v24 = LogonType;
    v25 = v19;
    LastLogonInfo = AuthenticateUser(
                      (RTL_SRWLOCK **)v19,
                      v24,
                      Sid,
                      v6,
                      &LogonId,
                      &Handle,
                      &v126,
                      &lpMem,
                      &v88,
                      (unsigned __int32 *)v19 + 13,
                      (int *)v19 + 14,
                      &v87);
    v77 = LastLogonInfo;
    if ( v87 )
      v27 = 1;
    else
      v27 = 2;
    v76 = v27;
    v82 = v27;
    CleanupAutoLogonCredentials(v25, LastLogonInfo, v81 != 0);
    if ( LastLogonInfo )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          42LL,
          &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          LastLogonInfo);
      }
      v30 = v83;
      goto LABEL_83;
    }
LABEL_20:
    AssignedAccessType = GetAssignedAccessType(Handle);
    v108 = AssignedAccessType;
    if ( (*(_BYTE *)v6 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
      }
      CSession::SetAutoLock(*((_QWORD *)v25 + 2), 2LL, 2LL);
      *(_DWORD *)(*((_QWORD *)v25 + 2) + 364LL) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
      }
    }
    v29 = (CUser *)operator new(0x280uLL);
    if ( v29 )
      v30 = CUser::CUser(v29);
    else
      v30 = 0LL;
    v100 = v30;
    if ( v30 )
    {
      v31 = CUser::Initialize(v30, *(struct CGlobalStore **)v25, *((struct CSession **)v25 + 2));
      LastLogonInfo = v31;
      v77 = v31;
      if ( !v31 )
      {
        v75 = v23;
        v32 = v76;
        v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                v30,
                Sid,
                LogonId,
                Handle,
                lpMem,
                v76,
                v75,
                &v126);
        LastLogonInfo = v33;
        v77 = v33;
        if ( v33 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v33);
          }
          goto LABEL_67;
        }
        v90 = 1;
        v92 = 1;
        if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent() )
        {
          v76 = 0;
          v120 = *((_QWORD *)v30 + 20);
          IsCandidateUser = CamIsCandidateUser(v120, &v76);
          if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
            IsCandidateUser = (unsigned __int16)IsCandidateUser;
          if ( !IsCandidateUser )
          {
            if ( v76 )
            {
              *((_DWORD *)v30 + 130) = 1;
              if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
                if ( StringSid )
                  wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(StringSid);
                StringSid = 0LL;
                v121 = (PSID)*((_QWORD *)v30 + 20);
                if ( ConvertSidToStringSidW(v121, &StringSid) )
                {
                  v60 = SetCamCxhOnlyUser(v59, (const unsigned __int16 *)StringSid);
                  v61 = v60;
                  if ( v60 < 0 )
                    MicrosoftTelemetryAssertTriggeredArgs("useroobehelper", (unsigned int)v60, 0LL);
                  if ( v61 < 0
                    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      48LL,
                      &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                      (unsigned int)v61);
                  }
                }
                else
                {
                  LastError = GetLastError();
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      49LL,
                      &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                      LastError);
                  }
                }
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
              }
            }
          }
        }
        if ( AssignedAccessType == 1 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
          }
          CSession::SetAutoLock(*((_QWORD *)v25 + 2), 2LL, 4LL);
        }
        LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
        v110 = LogonSessionData;
        if ( LogonSessionData < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              56LL,
              &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
              (unsigned int)LogonSessionData);
          }
          goto LABEL_36;
        }
        if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && (unsigned __int8)IsWinLogonExtPresent(v37, v36) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
          }
          v109 = *(_DWORD *)(*((_QWORD *)v25 + 2) + 88LL);
          v63 = EnableDisableElevationForSessionWorker(v109, 0LL);
          if ( v63 )
          {
            if ( v63 == 5 )
            {
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                LastLogonInfo = 5;
              }
              else
              {
                LastLogonInfo = 5;
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  53LL,
                  &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                  5LL);
              }
LABEL_66:
              v77 = LastLogonInfo;
LABEL_67:
              LogonSid = Sid;
              goto LABEL_179;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v63);
            }
LABEL_36:
            v39 = (CMachine *)*(unsigned int *)(*(_QWORD *)v25 + 192LL);
            v112 = (int)v39;
            if ( (_DWORD)v39 )
            {
              if ( CMachine::GetMachinePolicy(*((CMachine **)v25 + 1), L"SafeModeBlockNonAdmins", 0) )
              {
                if ( !*((_DWORD *)v30 + 38) )
                {
                  LastLogonInfo = 5;
                  v77 = 5;
                  *((_DWORD *)v25 + 15) = 2037;
                  v65 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_67;
                  }
                  v66 = 57LL;
LABEL_160:
                  WPP_SF_(*((_QWORD *)v65 + 2), v66, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
                  goto LABEL_67;
                }
              }
            }
            if ( IsAuditingLogFull )
            {
              if ( !*((_DWORD *)v30 + 38) )
              {
                LastLogonInfo = 5;
                v77 = 5;
                *((_DWORD *)v25 + 15) = 2030;
                v65 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_67;
                }
                v66 = 58LL;
                goto LABEL_160;
              }
            }
            v40 = (unsigned int *)(*((_QWORD *)v25 + 1) + 88LL);
            CMachine::RegQueryDWORD(
              v39,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
              L"DisplayLastLogonInfo",
              0,
              v40);
            v41 = *v40;
            if ( *v40 )
            {
              LastLogonInfo = CUser::RetrieveLastLogonInfo(v30);
              v77 = LastLogonInfo;
              if ( LastLogonInfo )
              {
                if ( v41 == 1 )
                {
                  *((_DWORD *)v25 + 15) = 2031;
                  v65 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_67;
                  }
                  v66 = 59LL;
                  goto LABEL_160;
                }
              }
            }
            GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v25);
            if ( GlobalTraceLoggingActivity )
            {
              *(_OWORD *)String2 = 0LL;
              v147 = 0LL;
              v97 = 16;
              v43 = *((_QWORD *)v25 + 1);
              MachineName = 0;
              if ( !*(_QWORD *)(v43 + 64) )
                MachineName = CMachine::FetchMachineName(*((CMachine **)v25 + 1));
              if ( MachineName )
              {
                v46 = -1LL;
              }
              else
              {
                v45 = *(wchar_t **)(v43 + 64);
                v46 = -1LL;
                v47 = -1LL;
                do
                  ++v47;
                while ( v45[v47] );
                v48 = (unsigned int)(v47 + 1);
                if ( (unsigned int)v48 <= 0x10 )
                {
                  v49 = (unsigned int)v48;
                  v50 = 0;
                  v51 = 2147483646LL;
                  if ( (unsigned __int64)(v48 - 1) > 0x7FFFFFFE )
                    v50 = -2147024809;
                  v96 = v50;
                  if ( v50 < 0 )
                  {
                    if ( (_DWORD)v48 )
                      String2[0] = 0;
                  }
                  else
                  {
                    v115 = 2147483646LL;
                    v113 = v45;
                    v114 = (unsigned int)v48;
                    v52 = String2;
                    v104 = String2;
                    v53 = 0;
                    v54 = 0LL;
                    v105 = 0LL;
                    while ( v49 )
                    {
                      if ( !v51 || !*v45 )
                        goto LABEL_54;
                      *v52++ = *v45;
                      v104 = v52;
                      v113 = ++v45;
                      v114 = --v49;
                      v115 = --v51;
                      v105 = ++v54;
                    }
                    v104 = --v52;
                    v105 = v54 - 1;
                    v53 = -2147024774;
LABEL_54:
                    *v52 = 0;
                    v96 = v53;
                  }
                }
                v97 = v48;
              }
              if ( (unsigned int)dword_1400CC788 > 5
                && (qword_1400CC798 & 0x200000000000LL) != 0
                && (qword_1400CC7A0 & 0x200000000000LL) == qword_1400CC7A0 )
              {
                v122 = (const wchar_t *)*((_QWORD *)v30 + 13);
                v55 = _wcsicmp(v122, String2) != 0;
                LODWORD(v83) = *(_DWORD *)(*((_QWORD *)v25 + 2) + 88LL);
                v56 = (const WCHAR *)*((_QWORD *)v30 + 13);
                v123 = v56;
                v79 = v55;
                v98 = (int)v83;
                v116 = 0x1000000LL;
                if ( v56 )
                {
                  do
                    ++v46;
                  while ( v56[v46] );
                  v124 = v46;
                  v57 = 2 * v46 + 2;
                }
                else
                {
                  v56 = &pPassword;
                  v57 = 2;
                }
                v140 = v56;
                v141 = v57;
                v142 = 0;
                v138 = &v79;
                v139 = 1LL;
                v136 = &v98;
                v137 = 4LL;
                v134 = &v116;
                v135 = 8LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0x200000000000LL;
                UserData = EventInformation;
                v129 = *(unsigned __int16 *)EventInformation;
                v130 = 2;
                v131 = &unk_1400B3266;
                v132 = 86;
                v133 = 1;
                LODWORD(v83) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwEventWriteTransfer(
                  RegHandle,
                  &EventDescriptor,
                  (LPCGUID)(GlobalTraceLoggingActivity + 8),
                  0LL,
                  6u,
                  (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
            }
            v2 = 32;
            v91 = 32;
            UHReportBootGood();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
            }
            v58 = (void *)*((_QWORD *)v30 + 17);
            RtlEnterCriticalSection(&g_LogoffThreadCritSec);
            hToken = v58;
            RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
            *((_QWORD *)v25 + 4) = v30;
            v30 = 0LL;
            v100 = 0LL;
            LastLogonInfo = 0;
            goto LABEL_66;
          }
          *(_DWORD *)(*((_QWORD *)v25 + 2) + 300LL) = 1;
          v38 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v64 = 52LL;
        }
        else
        {
          v38 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v64 = 55LL;
        }
        WPP_SF_(*((_QWORD *)v38 + 2), v64, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
        goto LABEL_36;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v31);
        v32 = v76;
        goto LABEL_67;
      }
    }
    else
    {
      LastLogonInfo = 14;
      v77 = 14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
        v32 = v76;
        goto LABEL_67;
      }
    }
LABEL_83:
    v32 = v76;
    goto LABEL_67;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  LastLogonInfo = 14;
  v77 = 14;
  *v8 = -1073283058;
  v25 = v85;
  v30 = v83;
  v32 = v76;
LABEL_179:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    *(CGlobalStore **)v25,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)v25 + 136LL));
  if ( LogonSid )
    RtlFreeSid(LogonSid);
  if ( ppLogonSessionData )
    LsaFreeReturnBuffer(ppLogonSessionData);
  if ( v2 != 32 )
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v25);
  if ( LastLogonInfo )
  {
    if ( v30 )
      (**(void (__fastcall ***)(CUser *, __int64))v30)(v30, 1LL);
    if ( !v90 )
    {
      if ( Handle )
        NtClose(Handle);
      v70 = lpMem;
      if ( lpMem )
      {
        if ( v32 )
        {
          v71 = v32 - 1;
          if ( v71 )
          {
            if ( v71 == 1 )
            {
              v72 = GetProcessHeap();
              HeapFree(v72, 0, v70);
            }
          }
          else if ( LsaFreeReturnBuffer(lpMem) < 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs(v74, v73);
          }
        }
        else
        {
          UHHeapFree(&lpMem);
        }
      }
    }
  }
  v99 = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    v127[0] = &v99;
    v127[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v127);
  }
  v67 = v103;
  if ( !*(_QWORD *)&v103 )
  {
    GetSystemTimeAsFileTime(&v103);
    v67 = v103;
  }
  DWORD2(v144) = LastLogonInfo;
  LODWORD(v144) = 1;
  if ( !*(_QWORD *)&v67 )
  {
    GetSystemTimeAsFileTime(&v117);
    v67 = v117;
  }
  v68 = 0x7FFFFFFF;
  if ( (*(_QWORD *)&v67 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL <= 0x7FFFFFFF )
    v68 = (*(_QWORD *)&v67 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  DWORD2(v145) = v68;
  LODWORD(v145) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v143);
  *((_DWORD *)v25 + 12) = LastLogonInfo;
  result = 13LL;
  if ( qword_1400D1EE0 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400D1EE0);
  return result;
}
