/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterUI@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BB90
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015EEC0 (-GetRuntimeClassName@CCachedFileUpdaterUI@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015EED0 (-GetRuntimeClassName@CCachedFileUpdaterUI@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCachedFileUpdaterUI::GetRuntimeClassName(CCachedFileUpdaterUI *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Provider.CachedFileUpdaterUI", 0x2Cu, string);
}
