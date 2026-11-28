/*
 * XREFs of ?ReportCompleted@CRemoveAppointmentOperation@@UAGJXZ @ 0x101C4CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z @ 0x101C60D0 (-_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z.c)
 */

int __stdcall CRemoveAppointmentOperation::ReportCompleted(CRemoveAppointmentOperation *this)
{
  return CRemoveAppointmentOperation::_CompleteAction(this, 1);
}
