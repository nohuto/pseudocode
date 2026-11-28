/*
 * XREFs of ?BrowseToObject@CExplorerBrowser@@UAGJPAUIUnknown@@I@Z @ 0x69AAF090
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CExplorerBrowser::BrowseToObject(CExplorerBrowser *this, struct IUnknown *punk, unsigned int a3)
{
  HRESULT v3; // edi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    if ( (*((_BYTE *)this + 128) & 0x10) == 0 )
      *((_DWORD *)this + 80) |= 0x200u;
    v3 = CExplorerBrowser::BrowseObject(
           (int)this,
           (CExplorerBrowser *)((char *)this - 8),
           (const struct _ITEMIDLIST_RELATIVE *)ppidl,
           a3);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
