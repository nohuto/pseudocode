/*
 * XREFs of ?_BrowseToResultsFolder@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AB143C
 * Callers:
 *     ?FillFromObject@CExplorerBrowser@@UAGJPAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AAF340 (-FillFromObject@CExplorerBrowser@@UAGJPAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CExplorerBrowser::_BrowseToResultsFolder(
        CExplorerBrowser *this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2)
{
  HRESULT v3; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v3 = SHParseDisplayName(L"::{418c8b64-5463-461d-88e0-75e2afa3c6fa},", 0, &ppidl, 0, 0);
  if ( v3 >= 0 )
  {
    *((_DWORD *)this + 94) = 1;
    v3 = CExplorerBrowser::BrowseObject(
           v3,
           (CExplorerBrowser *)((char *)this + 8),
           (const struct _ITEMIDLIST_RELATIVE *)ppidl,
           a2);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
