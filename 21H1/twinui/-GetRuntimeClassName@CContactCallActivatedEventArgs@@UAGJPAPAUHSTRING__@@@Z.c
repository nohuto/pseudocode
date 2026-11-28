/*
 * XREFs of ?GetRuntimeClassName@CContactCallActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10221890
 * Callers:
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159800 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10159810 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x10159820 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10159830 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10159840 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactCallActivatedEventArgs::GetRuntimeClassName(
        CContactCallActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactCallActivatedEventArgs", 0x41u, string);
}
