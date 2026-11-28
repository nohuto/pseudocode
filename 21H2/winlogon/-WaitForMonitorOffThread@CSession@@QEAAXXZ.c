/*
 * XREFs of ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x1400382D4
 * Callers:
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008C40 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::WaitForMonitorOffThread(CSession *this)
{
  _TP_WORK *v2; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    TpWaitForWork(v2, 0);
    TpReleaseWork(*((PTP_WORK *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
}
