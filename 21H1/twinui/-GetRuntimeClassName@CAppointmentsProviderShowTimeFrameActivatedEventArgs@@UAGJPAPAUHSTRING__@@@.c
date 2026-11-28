/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C36D0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x101566A0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W3AGJPAPAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x101566B0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7AGJPAPAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x101566C0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WFE@AGJPAPAUHSTRING__.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x101566D0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WFI@AGJPAPAUHSTRING__.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x101566E0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WM@AGJPAPAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.AppointmentsProviderShowTimeFrameActivatedEventArgs",
           0x57u,
           string);
}
