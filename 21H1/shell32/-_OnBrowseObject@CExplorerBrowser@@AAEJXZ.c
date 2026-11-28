/*
 * XREFs of ?_OnBrowseObject@CExplorerBrowser@@AAEJXZ @ 0x69957842
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?s_NavigationWndProc@CExplorerBrowser@@CGJPAUHWND__@@IIJ@Z @ 0x69AB1FA0 (-s_NavigationWndProc@CExplorerBrowser@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880 (-_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 */

int __thiscall CExplorerBrowser::_OnBrowseObject(CExplorerBrowser *this)
{
  unsigned int v2; // eax
  const struct _ITEMIDLIST_RELATIVE *v3; // edi
  int v4; // esi

  v2 = *((_DWORD *)this + 57);
  v3 = (const struct _ITEMIDLIST_RELATIVE *)*((_DWORD *)this + 56);
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  v4 = CExplorerBrowser::_BrowseObjectInternal(this, v3, v2);
  CoTaskMemFree(v3);
  *((_DWORD *)this + 58) = 0;
  return v4;
}
