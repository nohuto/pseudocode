/*
 * XREFs of ?BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z @ 0x18029A4B0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800E8BF0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::BrowseToObject(CExplorerBrowser *this, struct IUnknown *a2, unsigned int a3)
{
  int v5; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetIDListFromObject(a2, &ppidl);
  if ( v5 >= 0 )
  {
    if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
      *((_DWORD *)this + 141) |= 0x200u;
    v5 = CExplorerBrowser::BrowseObject(
           (CExplorerBrowser *)((char *)this - 16),
           (const struct _ITEMIDLIST_RELATIVE *)ppidl,
           a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
