/*
 * XREFs of ?BrowseItem@CDesktopBrowser@@UAGJPAUIShellItem@@I@Z @ 0x69C65600
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C65886 (-OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CDesktopBrowser::BrowseItem(CDesktopBrowser *this, IUnknown *punk, __int16 a3)
{
  HRESULT v3; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // [esp+0h] [ebp-Ch]
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-8h] BYREF

  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = -2147024809;
    if ( (a3 & 0xE001) == 0 )
      v3 = OpenFolder(v5);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
