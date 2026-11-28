/*
 * XREFs of ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10221910
 * Callers:
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159940 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10159950 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x10159960 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10159970 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10159980 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactVideoCallActivatedEventArgs::GetRuntimeClassName(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactVideoCallActivatedEventArgs", 0x46u, string);
}
