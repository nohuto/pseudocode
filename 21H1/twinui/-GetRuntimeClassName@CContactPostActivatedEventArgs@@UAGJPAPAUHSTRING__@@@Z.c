/*
 * XREFs of ?GetRuntimeClassName@CContactPostActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x102218F0
 * Callers:
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x101598F0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10159900 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x10159910 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10159920 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10159930 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactPostActivatedEventArgs::GetRuntimeClassName(
        CContactPostActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactPostActivatedEventArgs", 0x41u, string);
}
