/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FFFB0
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2730 (-GetRuntimeClassName@CCachedFileUpdaterUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2740 (-GetRuntimeClassName@CCachedFileUpdaterUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterUI::GetRuntimeClassName(CCachedFileUpdaterUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Provider.CachedFileUpdaterUI", 0x2Cu, a2);
}
