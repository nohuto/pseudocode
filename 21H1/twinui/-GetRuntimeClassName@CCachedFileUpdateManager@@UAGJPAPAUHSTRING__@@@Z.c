/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdateManager@@UAGJPAPAUHSTRING__@@@Z @ 0x1032C080
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@W3AGJPAPAUHSTRING__@@@Z @ 0x1015FE60 (-GetRuntimeClassName@CCachedFileUpdateManager@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdateManager@@WLM@AGJPAPAUHSTRING__@@@Z @ 0x1015FE70 (-GetRuntimeClassName@CCachedFileUpdateManager@@WLM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCachedFileUpdateManager::GetRuntimeClassName(CCachedFileUpdateManager *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.CachedFileUpdateManager", 0x2Fu, string);
}
