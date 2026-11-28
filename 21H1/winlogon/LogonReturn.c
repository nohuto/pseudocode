/*
 * XREFs of LogonReturn @ 0x14008250C
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400829F0 (-WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140082A50 (-WLGeneric_Welcome_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14001F8E0 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140083858 (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

void __fastcall LogonReturn(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v2; // ecx
  BOOL IsBoundToConsole; // eax

  if ( CSession::IsBoundToConsole(*((CSession **)a1 + 2)) )
  {
    CleanupLogon(a1);
    v2 = 0;
  }
  else
  {
    v2 = 1;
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
