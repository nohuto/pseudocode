/*
 * XREFs of ?get_AppointmentId@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801660A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::get_AppointmentId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[9], a2);
}
