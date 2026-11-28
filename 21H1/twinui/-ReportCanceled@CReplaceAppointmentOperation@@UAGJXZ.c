/*
 * XREFs of ?ReportCanceled@CReplaceAppointmentOperation@@UAGJXZ @ 0x101C4C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CAddAppointmentOperation@@AAEJXZ @ 0x101C608A (-_CompleteAction@CAddAppointmentOperation@@AAEJXZ.c)
 */

int __stdcall CReplaceAppointmentOperation::ReportCanceled(CReplaceAppointmentOperation *this)
{
  return CAddAppointmentOperation::_CompleteAction(this);
}
