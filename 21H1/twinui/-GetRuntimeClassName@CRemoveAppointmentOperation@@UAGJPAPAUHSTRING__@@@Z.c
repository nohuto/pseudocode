/*
 * XREFs of ?GetRuntimeClassName@CRemoveAppointmentOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x101C36F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRemoveAppointmentOperation::GetRuntimeClassName(CRemoveAppointmentOperation *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.RemoveAppointmentOperation",
           0x55u,
           string);
}
