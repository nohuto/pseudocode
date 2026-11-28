/*
 * XREFs of ?GetRuntimeClassName@CContactMapActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x102218B0
 * Callers:
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159850 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10159860 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x10159870 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10159880 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10159890 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactMapActivatedEventArgs::GetRuntimeClassName(
        CContactMapActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactMapActivatedEventArgs", 0x40u, string);
}
