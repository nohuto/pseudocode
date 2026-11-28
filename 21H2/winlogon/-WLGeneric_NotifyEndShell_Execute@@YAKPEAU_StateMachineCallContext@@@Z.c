/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400027F8 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140006BE0 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x1400070C0 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000B298 (-IsHiberboot@@YAHK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000D8B8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E8A8 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x1400143F0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x1400156BC (WluiGetShutdownResolverInfo.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140027FB4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BA60 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x14002DE80 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002F4D8 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x140038130 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140039FFC (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003AEA4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

unsigned int __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  __int64 v3; // rbx
  unsigned int v4; // r12d
  DWORD v5; // esi
  CUser *v6; // r15
  unsigned int i; // ebx
  __int64 v8; // rdi
  void *v9; // rcx
  unsigned int MachinePolicy; // ebx
  unsigned __int8 v11; // dl
  int v12; // r13d
  __int64 v13; // rcx
  DWORD v14; // ebx
  __int64 v15; // rdx
  DWORD LastError; // eax
  CMachine *v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rcx
  unsigned int v20; // eax
  CUser *v21; // rcx
  unsigned int v22; // edi
  unsigned int v23; // ebx
  struct CUser *v24; // r15
  unsigned __int16 *String; // rax
  unsigned __int16 *v26; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int ShutdownResolverInfo; // ebx
  CMachine *v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rcx
  DWORD v33; // eax
  CMachine *v34; // rcx
  CUser *v35; // rcx
  __int64 v36; // rbx
  _DWORD v38[3]; // [rsp+30h] [rbp-68h] BYREF
  DWORD v39; // [rsp+3Ch] [rbp-5Ch]
  unsigned int v40; // [rsp+40h] [rbp-58h] BYREF
  int v41; // [rsp+44h] [rbp-54h] BYREF
  DWORD v42; // [rsp+48h] [rbp-50h]
  _QWORD v43[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v38[0] = v4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    v43[0] = v38;
    v43[1] = 4LL;
    v5 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v43);
  }
  else
  {
    v5 = 0;
  }
  g_fSessionEndEventRequired = 1;
  v6 = (CUser *)*((_QWORD *)v2 + 4);
  CUser::DeactivateLogonHoursTimers(v6);
  CUser::StopDeferredPostAuthenticationWork((PTP_TIMER *)v6);
  for ( i = 0; ; ++i )
  {
    v38[2] = i;
    if ( i >= 0xE )
      break;
    v8 = 8LL * i;
    v9 = *(void **)((char *)&unk_1400D14B0 + v8);
    if ( v9 )
    {
      CloseHandle(v9);
      *(_QWORD *)((char *)&unk_1400D14B0 + v8) = 0LL;
    }
  }
  CUser::StopUserPresencePolling(v6, 0);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v2);
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  MachinePolicy = CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((CUser **)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    }
    CSession::AsyncSwitchDesktop(*((_QWORD *)v2 + 2), 2LL);
  }
  v12 = IsHiberboot(v4, v11);
  v13 = *((_QWORD *)v2 + 4);
  v14 = 0;
  v39 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v13 + 136)) )
    goto LABEL_26;
  LastError = GetLastError();
  v14 = LastError;
  v39 = LastError;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, LastError);
LABEL_26:
    v17 = WPP_GLOBAL_Control;
  }
  if ( v14 )
  {
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x2000) != 0 && *((_BYTE *)v17 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v17 + 2), 15LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  else
  {
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x100) != 0 && *((_BYTE *)v17 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v17 + 2), 13LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    v18 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v18 + 16));
    v19 = *(_QWORD *)(v18 + 184);
    if ( !v19 )
    {
      SetLastError(0);
      v19 = *(_QWORD *)(v18 + 184);
    }
    v20 = InternalNotifyExecute(v19, 13LL, 0LL);
    if ( v20 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v20);
      }
    }
    CUser::StopImpersonating(v21);
  }
  if ( (v4 & 2) != 0 )
  {
    v22 = 8;
    v23 = 1008;
    if ( (v4 & 0x1000000) == 0 )
      v23 = 1205;
  }
  else if ( (v4 & 9) != 0 || v12 )
  {
    v23 = 1204;
    v22 = 7;
  }
  else
  {
    v23 = 1003;
    v22 = 5;
  }
  v24 = (struct CUser *)*((_QWORD *)v2 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent(v17, v15) )
  {
    String = AllocAndLoadString(v23, v24);
    v26 = String;
    if ( String )
    {
      WlDisplayStatus(String, v22, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v26);
    }
  }
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo(&g_fResolverShown, &g_fResolverUserClicked, &g_dwResolverWaitTime);
  v40 = ShutdownResolverInfo;
  v41 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    (unsigned int)&v41,
    (unsigned int)&g_fResolverShown,
    (unsigned int)&g_fResolverUserClicked,
    (unsigned int)&g_dwResolverWaitTime,
    (__int64)&v40);
  v29 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17LL,
      &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids,
      ShutdownResolverInfo);
    v29 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v29 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v29 + 7) & 0x2000) != 0 && *((_BYTE *)v29 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v29 + 2), 18LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(*((_QWORD *)v2 + 2), 0LL);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v30 = UMgrInformFlags(0LL);
    v31 = v30;
    if ( (v30 & 0x1FFF0000) == 0x70000 )
      v31 = (unsigned __int16)v30;
    if ( (_DWORD)v31
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v31);
    }
  }
  v32 = *((_QWORD *)v2 + 4);
  v42 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v32 + 136)) )
    goto LABEL_82;
  v33 = GetLastError();
  v5 = v33;
  v42 = v33;
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v33);
LABEL_82:
    v34 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v34 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v34 + 7) & 0x2000) != 0 && *((_BYTE *)v34 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v34 + 2), 20LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    ShutdownWindowsWrapper(v2, 0x810014u);
    CUser::StopImpersonating(v35);
  }
  v36 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v36 + 88) && v12 )
  {
    CSession::AsyncTurnOffMonitor(*((PVOID *)v2 + 2));
    *(_DWORD *)(*((_QWORD *)v2 + 2) + 216LL) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
