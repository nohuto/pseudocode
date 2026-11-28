/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C36B0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x10156650 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W3AGJPAPAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10156660 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7AGJPAPAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x10156670 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFE@AGJPAPAUHSTR.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10156680 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFI@AGJPAPAUHSTR.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10156690 (-GetRuntimeClassName@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WM@AGJPAPAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderReplaceAppointmentActivatedEventArgs",
           0x5Cu,
           string);
}
