/*
 * XREFs of LogonReturn @ 0x14008AD6C
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008B250 (-WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008B2B0 (-WLGeneric_Welcome_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400219E0 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002B410 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008C0B8 (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

void __fastcall LogonReturn(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rcx
  BOOL IsBoundToConsole; // eax

  if ( CSession::IsBoundToConsole(*((CSession **)a1 + 2)) )
  {
    CleanupLogon(a1);
    v2 = 0LL;
  }
  else
  {
    v2 = 1LL;
  }
  WlStateMachineSetSignal(v2, 0LL);
  IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
  CGlobalStore::StopGlobalTraceLoggingActivity(
    *(RTL_SRWLOCK **)a1,
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL),
    4,
    0,
    !IsBoundToConsole,
    0,
    0,
    0,
    0);
}
