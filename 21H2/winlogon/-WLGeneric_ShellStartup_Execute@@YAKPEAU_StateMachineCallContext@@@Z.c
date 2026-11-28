/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002A220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140009240 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400096D0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000E990 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400213A4 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400239A0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002B4DC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BA60 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14002C0E8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14002C218 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     SignalManagerSetSignal @ 0x14002C370 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140039FFC (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400475E0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x14006E730 (WPP_SF_SD.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140070C10 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14007130C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140071698 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x14007898C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x14007C430 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14008BF7C (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  unsigned __int16 *v3; // rbx
  char v4; // r13
  char v5; // si
  char v6; // r14
  CMachine *v7; // rcx
  CMachine *v8; // rcx
  unsigned int v9; // edi
  _DWORD *v10; // rdx
  bool v11; // bl
  int v12; // ecx
  bool v13; // di
  bool v14; // al
  NTSTATUS v15; // edx
  unsigned __int16 *v16; // rdi
  size_t v17; // rbx
  __int64 v18; // rax
  _FILETIME *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  bool v22; // r12
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  wchar_t **v26; // r8
  wchar_t *v27; // rbx
  CMachine *v28; // rax
  char v29; // al
  char LastError; // al
  unsigned int started; // eax
  wchar_t **v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r9
  HANDLE hProcess; // rcx
  HANDLE *v36; // rsi
  HANDLE CurrentProcess; // rbx
  HANDLE v38; // rax
  HANDLE ProcessHeap; // rax
  int v40; // ecx
  __int64 v41; // rdx
  unsigned int v42; // edi
  int v44; // eax
  int v45; // ecx
  char v46; // [rsp+69h] [rbp-CF7h]
  wchar_t *String; // [rsp+70h] [rbp-CF0h] BYREF
  bool Buffer; // [rsp+78h] [rbp-CE8h] BYREF
  char v49; // [rsp+79h] [rbp-CE7h]
  unsigned int v50; // [rsp+7Ch] [rbp-CE4h]
  bool v51; // [rsp+80h] [rbp-CE0h] BYREF
  bool v52; // [rsp+81h] [rbp-CDFh] BYREF
  char v53; // [rsp+82h] [rbp-CDEh]
  bool v54; // [rsp+83h] [rbp-CDDh]
  char v55; // [rsp+84h] [rbp-CDCh]
  bool v56; // [rsp+85h] [rbp-CDBh] BYREF
  unsigned int v57; // [rsp+88h] [rbp-CD8h] BYREF
  int v58; // [rsp+8Ch] [rbp-CD4h] BYREF
  int ExplicitScope; // [rsp+90h] [rbp-CD0h] BYREF
  struct _WINLOGON_JOB *v60; // [rsp+98h] [rbp-CC8h] BYREF
  int v61; // [rsp+A0h] [rbp-CC0h] BYREF
  NTSTATUS v62; // [rsp+A4h] [rbp-CBCh] BYREF
  unsigned int v63; // [rsp+A8h] [rbp-CB8h]
  char *GlobalTraceLoggingActivity; // [rsp+B0h] [rbp-CB0h]
  __int64 v65; // [rsp+B8h] [rbp-CA8h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+C0h] [rbp-CA0h] BYREF
  struct _StateMachineCallContext *v67; // [rsp+D8h] [rbp-C88h]
  wchar_t *v68; // [rsp+E0h] [rbp-C80h]
  char v69[4]; // [rsp+E8h] [rbp-C78h] BYREF
  unsigned int v71; // [rsp+F0h] [rbp-C70h]
  DWORD dwHighDateTime; // [rsp+F4h] [rbp-C6Ch]
  int v73; // [rsp+F8h] [rbp-C68h]
  int v74; // [rsp+FCh] [rbp-C64h]
  NTSTATUS v75; // [rsp+100h] [rbp-C60h]
  unsigned int v76; // [rsp+104h] [rbp-C5Ch]
  int v77; // [rsp+108h] [rbp-C58h]
  __int64 v78; // [rsp+110h] [rbp-C50h] BYREF
  int v79; // [rsp+118h] [rbp-C48h]
  __int64 v80; // [rsp+120h] [rbp-C40h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+128h] [rbp-C38h] BYREF
  EVENT_DESCRIPTOR v82; // [rsp+138h] [rbp-C28h] BYREF
  HANDLE *v83; // [rsp+148h] [rbp-C18h] BYREF
  __int128 v84; // [rsp+150h] [rbp-C10h] BYREF
  __int64 v85; // [rsp+160h] [rbp-C00h]
  struct _STARTUPINFOW v86; // [rsp+168h] [rbp-BF8h] BYREF
  _BYTE v87[754]; // [rsp+1D8h] [rbp-B88h] BYREF
  wchar_t String2[959]; // [rsp+4CAh] [rbp-896h] BYREF
  unsigned __int16 *v89; // [rsp+C48h] [rbp-118h] BYREF
  int v90; // [rsp+C50h] [rbp-110h]
  int v91; // [rsp+C54h] [rbp-10Ch]
  PVOID v92; // [rsp+C58h] [rbp-108h] BYREF
  int v93; // [rsp+C60h] [rbp-100h]
  int v94; // [rsp+C64h] [rbp-FCh]
  void *v95; // [rsp+C68h] [rbp-F8h]
  int v96; // [rsp+C70h] [rbp-F0h]
  int v97; // [rsp+C74h] [rbp-ECh]
  __int64 *v98; // [rsp+C78h] [rbp-E8h]
  __int64 v99; // [rsp+C80h] [rbp-E0h]
  int *v100; // [rsp+C88h] [rbp-D8h]
  __int64 v101; // [rsp+C90h] [rbp-D0h]
  unsigned int *v102; // [rsp+C98h] [rbp-C8h]
  __int64 v103; // [rsp+CA0h] [rbp-C0h]
  PVOID UserData; // [rsp+CA8h] [rbp-B8h] BYREF
  int v105; // [rsp+CB0h] [rbp-B0h]
  int v106; // [rsp+CB4h] [rbp-ACh]
  void *v107; // [rsp+CB8h] [rbp-A8h]
  int v108; // [rsp+CC0h] [rbp-A0h]
  int v109; // [rsp+CC4h] [rbp-9Ch]
  __int64 *v110; // [rsp+CC8h] [rbp-98h]
  __int64 v111; // [rsp+CD0h] [rbp-90h]
  NTSTATUS *v112; // [rsp+CD8h] [rbp-88h]
  __int64 v113; // [rsp+CE0h] [rbp-80h]
  bool *v114; // [rsp+CE8h] [rbp-78h]
  __int64 v115; // [rsp+CF0h] [rbp-70h]
  bool *v116; // [rsp+CF8h] [rbp-68h]
  __int64 v117; // [rsp+D00h] [rbp-60h]
  bool *v118; // [rsp+D08h] [rbp-58h]
  __int64 v119; // [rsp+D10h] [rbp-50h]
  int *v120; // [rsp+D18h] [rbp-48h]
  __int64 v121; // [rsp+D20h] [rbp-40h]

  v67 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 191LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v80 = v2;
  v50 = 87;
  memset(&v86, 0, sizeof(v86));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v60 = 0LL;
  v4 = 0;
  v55 = 0;
  v5 = 0;
  v49 = 0;
  v53 = 0;
  v6 = 0;
  v46 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2);
  if ( !(unsigned __int8)WinStationReportLoggedOnCompleted()
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v71 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 193LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v71);
      v8 = WPP_GLOBAL_Control;
    }
    v9 = 0;
    v50 = 0;
    goto LABEL_131;
  }
  if ( (unsigned int)CMachine::IsSiHostIntegrationEnabled(v7) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 328LL), 0x7530u);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 195LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
    v6 = 1;
  }
  v10 = *(_DWORD **)(v2 + 16);
  v77 = v10[48];
  v11 = v77 != 0;
  v12 = v10[88];
  v73 = v12;
  v13 = v12 != 0;
  v14 = !v77 && v12;
  Buffer = v14;
  v74 = v10[22];
  ExplicitScope = v74;
  v15 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &ExplicitScope);
  v75 = v15;
  if ( GlobalTraceLoggingActivity
    && (unsigned int)dword_1400CC788 > 5
    && (qword_1400CC798 & 0x200000000000LL) != 0
    && (qword_1400CC7A0 & 0x200000000000LL) == qword_1400CC7A0 )
  {
    v61 = ExplicitScope;
    v51 = v13;
    v56 = v11;
    v52 = Buffer;
    v62 = v15;
    v78 = 0x1000000LL;
    v120 = &v61;
    v121 = 4LL;
    v118 = &v51;
    v119 = 1LL;
    v116 = &v56;
    v117 = 1LL;
    v114 = &v52;
    v115 = 1LL;
    v112 = &v62;
    v113 = 4LL;
    v110 = &v78;
    v111 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = EventInformation;
    v105 = *(unsigned __int16 *)EventInformation;
    v106 = 2;
    v107 = &unk_1400B387B;
    v108 = 133;
    v109 = 1;
    v76 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      RegHandle,
      &EventDescriptor,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v46 = 1;
  g_fShellStartupReached = 1;
  v50 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v2, L"USERINIT", &String);
  v3 = String;
  if ( v50 || !*String )
  {
    if ( String )
      UHHeapFree(&String);
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      v9 = 14;
      v50 = 14;
      v8 = WPP_GLOBAL_Control;
      goto LABEL_131;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 196LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  v16 = (unsigned __int16 *)&unk_1400ACF30;
  if ( v3 )
    v16 = v3;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start) )
  {
    v17 = -1LL;
    v18 = -1LL;
    do
      ++v18;
    while ( v16[v18] );
    v89 = v16;
    v90 = 2 * v18 + 2;
    v91 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ExecuteShellCommandList_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v89);
  }
  else
  {
    v17 = -1LL;
  }
  v19 = *(_FILETIME **)(v2 + 16);
  dwHighDateTime = v19[21].dwHighDateTime;
  if ( dwHighDateTime && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
    v19 = *(_FILETIME **)(v2 + 16);
  }
  GetSystemTimeAsFileTime(v19 + 8);
  v21 = *(unsigned int *)(*(_QWORD *)(v2 + 16) + 148LL);
  v79 = v21;
  v22 = (_DWORD)v21 == 1;
  v54 = (_DWORD)v21 == 1;
  if ( (_DWORD)v21 != 1 )
  {
    memset_0(v87, 0, 0xA68uLL);
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v24, v23) )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v87, 2664, v69) && String2[0] )
      {
        do
          ++v17;
        while ( String2[v17] );
        if ( _wcsnicmp(L"rdpinit.exe", String2, v17) )
        {
          v22 = 1;
          v54 = 1;
        }
        else
        {
          v5 = 1;
          v49 = 1;
          v53 = 1;
        }
      }
    }
  }
  v86.cb = 104;
  v86.dwFlags = 1;
  v86.wShowWindow = 2;
  v86.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !(unsigned __int8)IsWinLogonExtPresent(v21, v20) && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 352LL) )
  {
    v86.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v67, v25);
  }
  v27 = wcstok(String, L",", v26);
  v68 = v27;
  while ( 1 )
  {
    if ( !v27 )
    {
      if ( v6 )
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL, 0LL);
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*(CUser **)(v2 + 32));
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v9 = 0;
      v50 = 0;
      goto LABEL_130;
    }
    while ( iswspace(*v27) )
      v68 = ++v27;
    v9 = CUser::CreateProcessW(*(CUser **)(v2 + 32), 0LL, (WCHAR *)v27, v22 ? 4 : 0, &v86, &hObject, 1);
    v50 = v9;
    if ( v9 )
    {
      if ( v22 || v5 || (v63 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 152LL)) == 0 && GetLastError() != 2 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              197,
              (unsigned int)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
              (_DWORD)v27,
              LastError);
            v8 = WPP_GLOBAL_Control;
          }
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)v8 + 2),
              198,
              (unsigned int)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
              (_DWORD)v27,
              v9);
            v8 = WPP_GLOBAL_Control;
          }
        }
        goto LABEL_130;
      }
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            199,
            (unsigned int)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
            (_DWORD)v27,
            v9);
          v28 = WPP_GLOBAL_Control;
        }
        if ( v28 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v28 + 7) & 0x1000) != 0
          && *((_BYTE *)v28 + 25) >= 2u )
        {
          v29 = GetLastError();
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            200,
            (unsigned int)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
            (_DWORD)v27,
            v29);
        }
      }
      v50 = 0;
    }
    if ( !v22 )
    {
      if ( v6 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v27, hObject.hProcess);
        v6 = 0;
      }
      CloseHandle(hObject.hProcess);
      CloseHandle(hObject.hThread);
      goto LABEL_122;
    }
    started = StartProcessInJob(&hObject, 0, &v60);
    v9 = started;
    v50 = started;
    if ( started )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 201LL;
        v34 = started;
LABEL_99:
        WPP_SF_D(*((_QWORD *)v8 + 2), v33, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v34);
        v8 = WPP_GLOBAL_Control;
        goto LABEL_130;
      }
      goto LABEL_130;
    }
    hProcess = hObject.hProcess;
    if ( hObject.hProcess )
    {
      if ( v6 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, v27, hObject.hProcess);
        v6 = 0;
        hProcess = hObject.hProcess;
      }
      CloseHandle(hProcess);
    }
    if ( hObject.hThread )
      CloseHandle(hObject.hThread);
    if ( !v4 )
      break;
LABEL_122:
    v27 = wcstok(0LL, L",", v32);
    v68 = v27;
    v5 = v49;
  }
  v4 = 1;
  v55 = 1;
  v36 = (HANDLE *)WLAlloc(0x28uLL);
  v83 = v36;
  if ( !v36 )
  {
    v9 = 14;
    v50 = 14;
    v8 = WPP_GLOBAL_Control;
    goto LABEL_130;
  }
  CurrentProcess = GetCurrentProcess();
  v38 = GetCurrentProcess();
  if ( DuplicateHandle(v38, *((HANDLE *)v60 + 4), CurrentProcess, v36 + 2, 0, 0, 2u) )
  {
    *v36 = (HANDLE)*((_QWORD *)v60 + 3);
    v36[3] = *(HANDLE *)v67;
    v36[1] = 0LL;
    v36[4] = (HANDLE)v2;
    TSJobCallback(v36, 1u);
    if ( !v36[1] )
    {
      v9 = 1610;
      v50 = 1610;
      UHHeapFree(&v83);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 203LL;
        v34 = 1610LL;
        goto LABEL_99;
      }
      goto LABEL_130;
    }
    goto LABEL_122;
  }
  v9 = GetLastError();
  v50 = v9;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v33 = 202LL;
    v34 = v9;
    goto LABEL_99;
  }
LABEL_130:
  v3 = String;
LABEL_131:
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    String = 0LL;
    v8 = WPP_GLOBAL_Control;
  }
  if ( v46
    && GlobalTraceLoggingActivity
    && (unsigned int)dword_1400CC788 > 5
    && (qword_1400CC798 & 0x200000000000LL) != 0
    && (qword_1400CC7A0 & 0x200000000000LL) == qword_1400CC7A0 )
  {
    v40 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v57 = v9;
    v58 = v40;
    v65 = 0x1000000LL;
    v102 = &v57;
    v103 = 4LL;
    v100 = &v58;
    v101 = 4LL;
    v98 = &v65;
    v99 = 8LL;
    *(_DWORD *)&v82.Id = 184549376;
    *(_DWORD *)&v82.Level = 5;
    v82.Keyword = 0x200000000000LL;
    v92 = EventInformation;
    v93 = *(unsigned __int16 *)EventInformation;
    v94 = 2;
    v95 = &unk_1400B3830;
    v96 = 63;
    v97 = 1;
    v63 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      RegHandle,
      &v82,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&v92);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v9 )
  {
    if ( v60 )
    {
      TerminateJob(v60, 0x42Bu);
      DeletepJob(&v60, 0);
    }
    return WlStateMachineSetSignal(1LL, 0LL);
  }
  else
  {
    v41 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v41 + 352) )
    {
      v84 = 0LL;
      v85 = 0LL;
      v44 = 6;
      DWORD2(v84) = 6;
      v45 = *(_DWORD *)(v41 + 356);
      if ( v45 == 2 )
      {
        DWORD2(v84) = 7;
      }
      else
      {
        if ( v45 == 4 )
          v44 = 9;
        DWORD2(v84) = v44;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v84);
      return 0LL;
    }
    else
    {
      v42 = 13;
      if ( qword_1400D1EE0 )
      {
        v42 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400D1EE0);
        v8 = WPP_GLOBAL_Control;
      }
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 205LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
      CUser::StartUserPresencePolling(*(CUser **)(v2 + 32), 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      return v42;
    }
  }
}
