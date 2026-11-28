/*
 * XREFs of ?GetRuntimeClassName@CAddAppointmentOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x101C3650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAddAppointmentOperation::GetRuntimeClassName(CAddAppointmentOperation *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.AddAppointmentOperation",
           0x52u,
           string);
}
