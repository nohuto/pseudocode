/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C3670
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x101565B0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W3AGJPAPAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x101565C0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7AGJPAPAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x101565D0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WFE@AGJPAPAUHSTRING_.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x101565E0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WFI@AGJPAPAUHSTRING_.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x101565F0 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WM@AGJPAPAUHSTRING__.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderAddAppointmentActivatedEventArgs",
           0x58u,
           string);
}
