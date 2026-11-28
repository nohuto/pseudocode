/*
 * XREFs of ?get_AppointmentId@CReplaceAppointmentOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x101C71D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReplaceAppointmentOperation::get_AppointmentId(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[11], newString);
}
