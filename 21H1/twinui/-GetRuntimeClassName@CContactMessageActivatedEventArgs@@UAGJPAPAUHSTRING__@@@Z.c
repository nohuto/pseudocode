/*
 * XREFs of ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x102218D0
 * Callers:
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x101598A0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x101598B0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x101598C0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x101598D0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x101598E0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactMessageActivatedEventArgs::GetRuntimeClassName(
        CContactMessageActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactMessageActivatedEventArgs", 0x44u, string);
}
