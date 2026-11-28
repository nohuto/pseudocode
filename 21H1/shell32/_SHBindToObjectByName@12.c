/*
 * XREFs of _SHBindToObjectByName@12 @ 0x69A663A1
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YGJXZ @ 0x69A92D4D (-CreateAutolistShortcutsInLinksDir@@YGJXZ.c)
 *     ?MigrateFavoriteLinks@@YGXXZ @ 0x69A931C2 (-MigrateFavoriteLinks@@YGXXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69C9BC3F (-_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHBindToObjectByName(void **ppv)
{
  HRESULT v1; // esi
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  *ppv = 0;
  v1 = SHParseDisplayName(L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}", 0, &ppidl, 0, 0);
  if ( v1 >= 0 )
  {
    v1 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, ppv);
    CoTaskMemFree(ppidl);
  }
  return v1;
}
