/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14002DAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E300 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002C370 (SignalManagerSetSignal.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x14002DF14 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140084CEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14008A898 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3,
        __int64 a4)
{
  unsigned int v4; // ebp
  unsigned int v6; // esi
  CMachine *v7; // rcx
  __int64 v8; // rdi
  _FILETIME v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF

  v4 = a4;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 352LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, a4);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_D(*((_QWORD *)v7 + 2), 61LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v6);
  }
  v8 = *((_QWORD *)a2 + 2);
  if ( !*(_QWORD *)(v8 + 72) )
  {
    GetSystemTimeAsFileTime((LPFILETIME)(v8 + 72));
    v8 = *((_QWORD *)a2 + 2);
  }
  v9 = *(_FILETIME *)(v8 + 72);
  if ( !*(_QWORD *)&v9 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = SystemTimeAsFileTime;
  }
  v10 = (*(_QWORD *)&v9 - *(_QWORD *)(v8 + 64)) / 0x2710uLL;
  if ( v10 > 0x7FFFFFFF )
    LODWORD(v10) = 0x7FFFFFFF;
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v10);
  CSession::SetShellStartupCompleteOrTimedOut(*((_QWORD *)a2 + 2), v11, v4 != 0, v4);
  if ( v4 )
    CUser::RegSetDWORD(
      *((CUser **)a2 + 4),
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"DesktopReadyTimeout",
      *(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL));
  v12 = L"ShellStartupShellStarted";
  if ( v4 )
    v12 = L"ShellStartupTimeout";
  RecordBlackboxInfo(v12, 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      LOBYTE(v13) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetImpl'::`2'::impl,
        v13);
    }
    v14 = WlStateMachineSetSignal(31LL, 0LL);
  }
  else
  {
    v14 = 13;
    if ( qword_1400D1EE0 )
      v14 = SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)qword_1400D1EE0,
              0x1Eu,
              *(_QWORD *)(*(_QWORD *)(qword_1400D1EE0 + 32) + 240LL),
              0LL);
  }
  if ( v14
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v14);
  }
  PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
}
