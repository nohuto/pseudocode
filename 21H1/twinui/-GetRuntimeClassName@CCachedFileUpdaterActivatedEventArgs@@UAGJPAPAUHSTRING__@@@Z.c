/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BB70
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x1015EE70 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015EE80 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x1015EE90 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x1015EEA0 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015EEB0 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCachedFileUpdaterActivatedEventArgs::GetRuntimeClassName(
        CCachedFileUpdaterActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.CachedFileUpdaterActivatedEventArgs", 0x47u, string);
}
