/*
 * XREFs of ?get_AppointmentId@CRemoveAppointmentOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x101C71B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRemoveAppointmentOperation::get_AppointmentId(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[9], newString);
}
