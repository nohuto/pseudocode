/*
 * XREFs of ?BrowseItem@CExplorerBrowser@@UAGJPAUIShellItem@@I@Z @ 0x69AAF030
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CExplorerBrowser::BrowseItem(CExplorerBrowser *this, IUnknown *punk, unsigned int a3)
{
  HRESULT v3; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = CExplorerBrowser::BrowseObject(
           v3,
           (CExplorerBrowser *)((char *)this - 4),
           (const struct _ITEMIDLIST_RELATIVE *)ppidl,
           a3);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
