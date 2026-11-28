/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C3690
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x10156600 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W3AGJPAPAUHSTRING.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10156610 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7AGJPAPAUHSTRING.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x10156620 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFE@AGJPAPAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10156630 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFI@AGJPAPAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10156640 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WM@AGJPAPAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderRemoveAppointmentActivatedEventArgs",
           0x5Bu,
           string);
}
