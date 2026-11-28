/*
 * XREFs of ?ReportCanceled@CRemoveAppointmentOperation@@UAGJXZ @ 0x101C4C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z @ 0x101C60D0 (-_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z.c)
 */

int __stdcall CRemoveAppointmentOperation::ReportCanceled(CRemoveAppointmentOperation *this)
{
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
