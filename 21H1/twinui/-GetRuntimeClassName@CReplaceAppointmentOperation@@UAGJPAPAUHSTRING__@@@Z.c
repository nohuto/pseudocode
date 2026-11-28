/*
 * XREFs of ?GetRuntimeClassName@CReplaceAppointmentOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x101C3710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReplaceAppointmentOperation::GetRuntimeClassName(
        CReplaceAppointmentOperation *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.ReplaceAppointmentOperation",
           0x56u,
           string);
}
