/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140001EDC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140008DD0 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000A640 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140013988 (-IsHiberboot@@YAHK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400160F8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016D58 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001C848 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x14001DAFC (WluiGetShutdownResolverInfo.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400208B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14002D100 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002D5E0 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14002E7F4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035E50 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x140038688 (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003B394 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14007A54C (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 */

unsigned int __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  DWORD v3; // esi
  __int64 v4; // rbx
  unsigned int v5; // r13d
  CUser *v6; // r15
  unsigned int i; // ebx
  HANDLE *v8; // rdi
  unsigned int MachinePolicy; // ebx
  unsigned __int8 v10; // dl
  int v11; // r12d
  __int64 v12; // rcx
  DWORD v13; // ebx
  __int64 v14; // rdx
  CSession *v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // eax
  CUser *v19; // rcx
  unsigned int v20; // edi
  unsigned int v21; // r15d
  struct CUser *v22; // rbx
  unsigned __int16 *String; // rax
  unsigned __int16 *v24; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int ShutdownResolverInfo; // ebx
  CSession *v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rcx
  CSession *v32; // rcx
  CUser *v33; // rcx
  __int64 v34; // rbx
  DWORD LastError; // eax
  DWORD v36; // eax
  int v38; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v39[3]; // [rsp+38h] [rbp-60h] BYREF
  DWORD v40; // [rsp+44h] [rbp-54h]
  int v41; // [rsp+48h] [rbp-50h] BYREF
  DWORD v42; // [rsp+4Ch] [rbp-4Ch]
  _QWORD v43[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
  }
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v38 = 0;
  v4 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v5 = *(_DWORD *)(v4 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  v39[0] = v5;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start) )
  {
    v43[0] = v39;
    v43[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v43);
  }
  g_fSessionEndEventRequired = 1;
  v6 = (CUser *)*((_QWORD *)v2 + 4);
  CUser::DeactivateLogonHoursTimers(v6);
  CUser::StopDeferredPostAuthenticationWork(v6);
  for ( i = 0; ; ++i )
  {
    v39[2] = i;
    if ( i >= 0xE )
      break;
    v8 = (HANDLE *)((char *)&unk_1400C7480 + 8 * i);
    if ( *v8 )
    {
      CloseHandle(*v8);
      *v8 = 0LL;
    }
  }
  CUser::StopUserPresencePolling(v6, 0);
  NotifyUserPresenceOnDesktopForDMAProtection(0, v2);
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  MachinePolicy = CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((CUser **)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
    }
    CSession::ForceSwitchDesktopToDefaultDesktop(*((CSession **)v2 + 2), &v38);
    if ( v38
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
    }
  }
  v11 = IsHiberboot(v5, v10);
  v12 = *((_QWORD *)v2 + 4);
  v13 = 0;
  v40 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v12 + 136)) )
    goto LABEL_14;
  LastError = GetLastError();
  v13 = LastError;
  v40 = LastError;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
LABEL_14:
    v15 = WPP_GLOBAL_Control;
  }
  if ( v13 )
  {
    if ( v15 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x2000) != 0 && *((_BYTE *)v15 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v15 + 2), 16LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
  }
  else
  {
    if ( v15 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x100) != 0 && *((_BYTE *)v15 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v15 + 2), 14LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
    v16 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 16));
    v17 = *(_QWORD *)(v16 + 184);
    if ( !v17 )
    {
      SetLastError(0);
      v17 = *(_QWORD *)(v16 + 184);
    }
    v18 = InternalNotifyExecute(v17, 13LL, 0LL);
    if ( v18 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v18);
      }
    }
    CUser::StopImpersonating(v19);
  }
  if ( (v5 & 2) != 0 )
  {
    v21 = 8;
    v20 = 1008;
    if ( (v5 & 0x1000000) == 0 )
      v20 = 1205;
  }
  else if ( (v5 & 9) != 0 || v11 )
  {
    v20 = 1204;
    v21 = 7;
  }
  else
  {
    v20 = 1003;
    v21 = 5;
  }
  v22 = (struct CUser *)*((_QWORD *)v2 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent(v15, v14) )
  {
    String = AllocAndLoadString(v20, v22);
    v24 = String;
    if ( String )
    {
      WlDisplayStatus(String, v21, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v24);
    }
  }
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
  }
  ShutdownResolverInfo = WluiGetShutdownResolverInfo(&g_fResolverShown, &g_fResolverUserClicked, &g_dwResolverWaitTime);
  v38 = ShutdownResolverInfo;
  v41 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    &v41,
    &g_fResolverShown,
    &g_fResolverUserClicked,
    (int *)&g_dwResolverWaitTime,
    &v38);
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids,
      ShutdownResolverInfo);
    v27 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v27 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v27 + 7) & 0x2000) != 0 && *((_BYTE *)v27 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v27 + 2), 19LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(*((_QWORD *)v2 + 2));
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v28) )
  {
    v29 = UMgrInformFlags(0LL);
    v30 = v29;
    if ( (v29 & 0x1FFF0000) == 0x70000 )
      v30 = (unsigned __int16)v29;
    if ( (_DWORD)v30
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v30);
    }
  }
  v31 = *((_QWORD *)v2 + 4);
  v42 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v31 + 136)) )
    goto LABEL_40;
  v36 = GetLastError();
  v3 = v36;
  v42 = v36;
  v32 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v36);
LABEL_40:
    v32 = WPP_GLOBAL_Control;
  }
  if ( !v3 )
  {
    if ( v32 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v32 + 7) & 0x2000) != 0 && *((_BYTE *)v32 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v32 + 2), 21LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
    ShutdownWindowsWrapper(v2, 0x810014u);
    CUser::StopImpersonating(v33);
  }
  v34 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v34 + 88) && v11 )
  {
    CSession::AsyncTurnOffMonitor(*((PVOID *)v2 + 2));
    *(_DWORD *)(*((_QWORD *)v2 + 2) + 216LL) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
