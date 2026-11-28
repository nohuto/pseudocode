/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001380 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001E60 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008C40 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F2D0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F7E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011EB0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013AC0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027930 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E864 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006E958 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074E80 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075210 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400756E0 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E060 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E400 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140004FE8 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     NotifyReportEvent @ 0x140017104 (NotifyReportEvent.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001ACB0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001B430 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14001B8F0 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001DA80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400376A8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z @ 0x140047C84 (-get@-$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     WPP_SF_SS @ 0x14006E7B0 (WPP_SF_SS_ea_14006E7B0.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140095EC8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140095FC8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x1400960C4 (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x1400966A0 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x1400967EC (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     WPP_SF_SSl @ 0x140096A60 (WPP_SF_SSl.c)
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        __int64 a6)
{
  signed int v6; // r14d
  int v8; // r12d
  unsigned int v9; // r15d
  unsigned int v10; // edi
  CMachine *v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rsi
  const wchar_t *v15; // rcx
  _WORD *v16; // rdi
  __int64 v17; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v18; // rcx
  unsigned int v19; // r9d
  void (__fastcall *v20)(_QWORD, unsigned __int16 *); // rdi
  unsigned int v21; // eax
  int v22; // r12d
  __int64 v23; // r14
  int v24; // r15d
  _TP_TIMER *v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // r8
  _TP_TIMER *v31; // rcx
  DWORD v32; // edi
  __int64 *v33; // r14
  __int64 v34; // rcx
  __int64 v35; // rsi
  const struct _EVENT_DESCRIPTOR *v36; // rcx
  __int64 v37; // r8
  unsigned int v38; // eax
  _FILETIME v39; // rcx
  unsigned __int64 v40; // rdx
  _WORD *v41; // rdi
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned int v44; // ebx
  int v45; // edi
  _WORD *v46; // rdi
  REGHANDLE v47; // r8
  __int64 v48; // rax
  _WORD *v49; // rdi
  __int64 v50; // rax
  _FILETIME v51; // rcx
  unsigned __int64 v52; // rdx
  unsigned int v53; // eax
  DWORD LastError; // eax
  DWORD v55; // kr00_4
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // edx
  CMachine *v59; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-488h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-480h]
  unsigned __int16 *v63; // [rsp+30h] [rbp-478h]
  wchar_t *v64; // [rsp+38h] [rbp-470h]
  unsigned int v65; // [rsp+40h] [rbp-468h] BYREF
  unsigned int v66; // [rsp+44h] [rbp-464h]
  __int64 v67; // [rsp+48h] [rbp-460h] BYREF
  int v68; // [rsp+50h] [rbp-458h] BYREF
  unsigned int v69; // [rsp+54h] [rbp-454h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-450h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-448h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-440h] BYREF
  int v73; // [rsp+6Ch] [rbp-43Ch]
  int v74; // [rsp+70h] [rbp-438h]
  int v75; // [rsp+74h] [rbp-434h]
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-430h] BYREF
  _FILETIME v77; // [rsp+80h] [rbp-428h] BYREF
  unsigned int v78; // [rsp+88h] [rbp-420h] BYREF
  DWORD Type; // [rsp+90h] [rbp-418h] BYREF
  signed int v80; // [rsp+98h] [rbp-410h] BYREF
  signed int v81; // [rsp+A0h] [rbp-408h] BYREF
  unsigned int v82; // [rsp+A8h] [rbp-400h] BYREF
  signed int v83; // [rsp+B0h] [rbp-3F8h] BYREF
  DWORD v84; // [rsp+B8h] [rbp-3F0h] BYREF
  int v85; // [rsp+BCh] [rbp-3ECh]
  unsigned int v86; // [rsp+C0h] [rbp-3E8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+C8h] [rbp-3E0h] BYREF
  void (__fastcall *v88)(_QWORD, unsigned __int16 *); // [rsp+D0h] [rbp-3D8h]
  _FILETIME v89; // [rsp+D8h] [rbp-3D0h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-3C8h] BYREF
  __int64 v91; // [rsp+E8h] [rbp-3C0h] BYREF
  __int64 v92; // [rsp+F0h] [rbp-3B8h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-3B0h]
  __int64 v94; // [rsp+100h] [rbp-3A8h]
  __int64 v95; // [rsp+108h] [rbp-3A0h] BYREF
  __int64 v96; // [rsp+110h] [rbp-398h] BYREF
  __int64 v97; // [rsp+118h] [rbp-390h] BYREF
  _FILETIME v98; // [rsp+120h] [rbp-388h] BYREF
  char v99[8]; // [rsp+128h] [rbp-380h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+130h] [rbp-378h] BYREF
  char v101; // [rsp+24Ah] [rbp-25Eh]
  __int128 v102; // [rsp+250h] [rbp-258h] BYREF
  __int128 v103; // [rsp+260h] [rbp-248h]
  __int128 v104; // [rsp+270h] [rbp-238h]
  _QWORD v105[2]; // [rsp+280h] [rbp-228h] BYREF
  _QWORD v106[2]; // [rsp+290h] [rbp-218h] BYREF
  _QWORD v107[3]; // [rsp+2A0h] [rbp-208h] BYREF
  int v108; // [rsp+2B8h] [rbp-1F0h]
  int v109; // [rsp+2BCh] [rbp-1ECh]
  _QWORD v110[3]; // [rsp+2C0h] [rbp-1E8h] BYREF
  int v111; // [rsp+2D8h] [rbp-1D0h]
  int v112; // [rsp+2DCh] [rbp-1CCh]
  _QWORD v113[3]; // [rsp+2E0h] [rbp-1C8h] BYREF
  int v114; // [rsp+2F8h] [rbp-1B0h]
  int v115; // [rsp+2FCh] [rbp-1ACh]
  _QWORD v116[5]; // [rsp+300h] [rbp-1A8h] BYREF
  int v117; // [rsp+328h] [rbp-180h]
  int v118; // [rsp+32Ch] [rbp-17Ch]
  unsigned __int16 v119[24]; // [rsp+330h] [rbp-178h] BYREF
  unsigned __int16 v120[128]; // [rsp+360h] [rbp-148h] BYREF

  v88 = a4;
  v94 = a3;
  v6 = a2;
  v66 = a2;
  v93 = a6;
  v65 = 0;
  v69 = 0;
  v68 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v73 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v78 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    v105[0] = &v78;
    v105[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v105);
  }
  if ( v6 <= 3 && (!v6 || v6 > 1) && !dword_1400D1618 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_1400D1618 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v101 == 1 )
    {
      v45 = 16;
      dword_1400D1618 = 16;
    }
    else
    {
      v45 = 16;
    }
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            79LL,
            &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
            *(unsigned int *)Data);
        }
        dword_1400D1618 = *(_DWORD *)Data;
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            1u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v45 = 64;
        dword_1400D1618 = v45;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v9 = 0;
  v75 = 0;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
LABEL_12:
  while ( 2 )
  {
    hKey = (HKEY)v6;
    v12 = 2LL * v6;
    if ( v10 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6) )
    {
      if ( v11 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || *((_BYTE *)v11 + 25) < 4u )
      {
        v44 = v69;
      }
      else
      {
        v44 = v69;
        WPP_SF_D(*((_QWORD *)v11 + 2), 88LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v69);
      }
      v65 = v44;
      goto LABEL_170;
    }
    v102 = 0LL;
    v103 = 0LL;
    v104 = 0LL;
    SystemTimeAsFileTime = 0LL;
    v77 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    DWORD2(v102) = v6;
    LODWORD(v102) = 1;
    v13 = *(_QWORD *)(a1 + 24);
    v14 = 8LL * v10;
    v15 = *(const wchar_t **)(v14 + *(_QWORD *)(v13 + 16LL * v6 + 8));
    if ( !v15 || !*v15 )
      v15 = L"(null)";
    *((_QWORD *)&v103 + 1) = v15;
    LODWORD(v103) = 2;
    v16 = *(_WORD **)(v14 + *(_QWORD *)(v13 + 16LL * v6 + 8));
    v80 = v6;
    if ( !v16 )
      v16 = &unk_1400ACF30;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
    {
      v107[0] = &v80;
      v107[1] = 4LL;
      v42 = -1LL;
      do
        ++v42;
      while ( v16[v42] );
      v107[2] = v16;
      v108 = 2 * v42 + 2;
      v109 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v107);
    }
    v17 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(v14 + *(_QWORD *)(v17 + 16LL * v6 + 8));
    *(_DWORD *)(a1 + 72) = -1;
    GetSubscriberDisplayName(
      (struct _NOTIFICATION_CLIENT_DEF *)a1,
      *(struct _NOTIFICATION_COMPONENT **)(v14 + *(_QWORD *)(v17 + 16LL * v6 + 8)));
    v20 = v88;
    if ( v88 && (unsigned int)dword_1400D1618 >= 0x20 )
    {
      ConstructInitialMessageForSubscriber(
        v18,
        *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8) + v14),
        v120,
        v19);
      v20(0LL, v120);
    }
    v21 = ConnectToSubscriber(
            (struct _NOTIFICATION_CLIENT_DEF *)a1,
            *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8) + v14),
            v8,
            &v69,
            &v68,
            (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
    v65 = v21;
    *(_DWORD *)(a1 + 72) = v21;
    if ( !v21 )
    {
      v22 = 0;
      v85 = 0;
      v23 = 8LL * v9;
      v67 = v23;
      while ( 1 )
      {
        v120[0] = 0;
        v24 = 0;
        v74 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v25 = *(_TP_TIMER **)(a1 + 80);
        if ( v25 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v25, &DueTime, 0, 0);
        }
        v26 = *(_QWORD *)(v23 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8));
        if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(v66, v26 + 34, *(unsigned int *)(v26 + 596)) )
        {
          LastError = GetLastError();
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", LastError, 0LL);
        }
        v27 = (__int64 *)&(&off_1400A20C0)[*(int *)(a1 + 48)];
        v28 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8);
        v29 = *(_QWORD *)(v28 + v23) + 34LL;
        v30 = *(_QWORD *)(wil::details::static_lazy<WinlogonNotifyProvider>::get(
                            v28,
                            _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v30 > 5u
          && (*(_QWORD *)(v30 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v30 + 24) & 0x400000000000LL) == *(_QWORD *)(v30 + 24) )
        {
          v90 = 0x1000000LL;
          v91 = *v27;
          v92 = v29;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
            v30,
            (int)&dword_1400B5195,
            (__int64)&v92,
            (__int64)&v91,
            (__int64)&v90);
        }
        v65 = CallNotificationSubscriber(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
                v66,
                v94,
                v120,
                v93,
                lpcbData,
                v63,
                v64);
        v31 = *(_TP_TIMER **)(a1 + 80);
        if ( v31 )
        {
          TpSetTimer(v31, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
        }
        if ( *(_DWORD *)(a1 + 76) )
        {
          v55 = GetTickCount() - *(_DWORD *)(a1 + 76);
          RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a1, 0);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              12,
              (unsigned int)&off_1400A20C0,
              *(_QWORD *)(a1 + 56),
              (__int64)(&off_1400A20C0)[*(int *)(a1 + 48)],
              v55 / 0x3E8);
          }
          v119[0] = 0;
          StringCchPrintfW(v119, 0x14uLL, L"%ld", v55 / 0x3E8);
          v64 = (&off_1400A20C0)[*(int *)(a1 + 48)];
          v63 = v119;
          lpcbData = *(LPDWORD *)(a1 + 56);
          NotifyReportEvent(2u, 0x80001776, 4LL, v99, 3u);
        }
        v32 = GetTickCount() + 60000 - *(_DWORD *)(a1 + 76);
        v33 = (__int64 *)&(&off_1400A20C0)[*(int *)(a1 + 48)];
        v34 = *(_QWORD *)(a1 + 24);
        v35 = *(_QWORD *)(*(_QWORD *)(v34 + 8 * v12 + 8) + v67) + 34LL;
        v37 = *(_QWORD *)(wil::details::static_lazy<WinlogonNotifyProvider>::get(
                            v34,
                            _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v37 > 5u
          && (*(_QWORD *)(v37 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v37 + 24) & 0x400000000000LL) == *(_QWORD *)(v37 + 24) )
        {
          v95 = 0x1000000LL;
          v84 = v32;
          v96 = *v33;
          v97 = v35;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v37,
            (int)&dword_1400B5131,
            (__int64)&v97,
            (__int64)&v96,
            (__int64)&v84,
            (__int64)&v95);
        }
        v38 = v65;
        *(_DWORD *)(a1 + 72) = v65;
        if ( !v38 )
          goto LABEL_34;
        if ( v38 > 0x6BA )
          break;
        if ( v38 == 1722 )
          goto LABEL_91;
        v56 = v38 - 997;
        if ( v56 )
        {
          v57 = v56 - 705;
          if ( v57 && v57 != 15 )
          {
LABEL_130:
            v68 = 0;
            goto LABEL_34;
          }
LABEL_91:
          v68 = 0;
          if ( !v22 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v23 = v67;
              if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
            }
            else
            {
              v23 = v67;
            }
            FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23));
            v53 = ConnectToSubscriber(
                    (struct _NOTIFICATION_CLIENT_DEF *)a1,
                    *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
                    v73,
                    &v69,
                    &v68,
                    (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
            v65 = v53;
            *(_DWORD *)(a1 + 72) = v53;
            if ( !v53 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
              }
              v24 = 1;
              v74 = 1;
            }
            v22 = 1;
            v85 = 1;
            goto LABEL_35;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v23 = v67;
            if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
            goto LABEL_35;
          }
LABEL_34:
          v23 = v67;
LABEL_35:
          if ( !v24 )
          {
            v39 = v77;
            if ( !*(_QWORD *)&v77 )
            {
              GetSystemTimeAsFileTime(&v98);
              v39 = v98;
            }
            v40 = (*(_QWORD *)&v39 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
            v67 = v40;
            if ( v40 > 0x7FFFFFFF )
              LODWORD(v40) = 0x7FFFFFFF;
            DWORD2(v104) = v40;
            LODWORD(v104) = 1;
            WinSqmAddToStream(0LL, 6416LL, 3LL, &v102);
            v41 = *(_WORD **)(v23 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8));
            v86 = v66;
            if ( !v41 )
              v41 = &unk_1400ACF30;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
            {
              v113[0] = &v86;
              v113[1] = 4LL;
              v43 = -1LL;
              do
                ++v43;
              while ( v41[v43] );
              v113[2] = v41;
              v114 = 2 * v43 + 2;
              v115 = 0;
              EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v113);
            }
            v8 = v73;
            if ( !v65 )
            {
LABEL_45:
              v11 = WPP_GLOBAL_Control;
              goto LABEL_46;
            }
            v58 = -2147477644;
            if ( !v73 )
              v58 = -2147477647;
            NotifyReportEvent(2u, v58, 4LL, &v65, 1u);
            FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23));
            if ( v8 && !v68 )
            {
              v59 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_SSl(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  85,
                  (_DWORD)hKey,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
                  (__int64)(&off_1400A20C0)[(_QWORD)hKey],
                  v65);
                v59 = WPP_GLOBAL_Control;
              }
              if ( !v69 || v69 == 1753 )
              {
                if ( v59 != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)v59 + 28) & 1) != 0
                  && *((_BYTE *)v59 + 25) >= 4u )
                {
                  LODWORD(phkResult) = v65;
                  WPP_SF_DD(
                    *((_QWORD *)v59 + 2),
                    86LL,
                    &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
                    v69,
                    phkResult);
                }
                v69 = v65;
                *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
                v6 = v66;
              }
              else
              {
                v6 = v66;
              }
              goto LABEL_170;
            }
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                87,
                (_DWORD)hKey,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * (_QWORD)hKey + 8) + v23),
                (__int64)(&off_1400A20C0)[(_QWORD)hKey],
                v65);
              goto LABEL_45;
            }
LABEL_46:
            v6 = v66;
            v9 = v75 + 1;
            v75 = v9;
            v10 = v9;
            goto LABEL_12;
          }
        }
        else
        {
          v23 = v67;
          WLEventWrite(
            v36,
            v66,
            *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v67),
            v120);
          if ( v120[0] )
            v88(0LL, v120);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81,
              (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
              (__int64)v120);
          }
          v74 = 1;
        }
      }
      if ( v38 < 0x6BE || v38 > 0x6BF && v38 != 1753 )
        goto LABEL_130;
      goto LABEL_91;
    }
    v46 = *(_WORD **)(v14 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8));
    v82 = v21;
    v81 = v6;
    if ( !v46 )
      v46 = &unk_1400ACF30;
    v47 = g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed) )
      {
        v116[0] = &v81;
        v116[1] = 4LL;
        v116[2] = &v82;
        v116[3] = 4LL;
        v48 = -1LL;
        do
          ++v48;
        while ( v46[v48] );
        v116[4] = v46;
        v117 = 2 * v48 + 2;
        v118 = 0;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed, 3u, (PEVENT_DATA_DESCRIPTOR)v116);
      }
      v47 = g_TraceRegHandle;
    }
    v49 = *(_WORD **)(v14 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8));
    v83 = v6;
    if ( !v49 )
      v49 = &unk_1400ACF30;
    if ( v47 && EtwEventEnabled(v47, &WLEvt_NotifySubscriber_Stop) )
    {
      v110[0] = &v83;
      v110[1] = 4LL;
      v50 = -1LL;
      do
        ++v50;
      while ( v49[v50] );
      v110[2] = v49;
      v111 = 2 * v50 + 2;
      v112 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v110);
    }
    v51 = v77;
    if ( !*(_QWORD *)&v77 )
    {
      GetSystemTimeAsFileTime(&v77);
      v51 = v77;
      if ( !*(_QWORD *)&v77 )
      {
        GetSystemTimeAsFileTime(&v89);
        v51 = v89;
      }
    }
    v52 = (*(_QWORD *)&v51 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
    hKey = (HKEY)v52;
    if ( v52 > 0x7FFFFFFF )
      LODWORD(v52) = 0x7FFFFFFF;
    DWORD2(v104) = v52;
    LODWORD(v104) = 1;
    WinSqmAddToStream(0LL, 6416LL, 3LL, &v102);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(8LL * v9 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8));
    if ( v68 )
    {
      v11 = WPP_GLOBAL_Control;
      v75 = ++v9;
      v10 = v9;
      continue;
    }
    break;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
  }
LABEL_170:
  LODWORD(v67) = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v106[0] = &v67;
      v106[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v106);
    }
  }
  return v65;
}
