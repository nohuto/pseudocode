/*
 * XREFs of ?WalkComplete@CExplorerBrowser@@UAGJJ@Z @ 0x69AB1030
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??_GCIDLTree@@QAEPAXI@Z @ 0x69AAEE47 (--_GCIDLTree@@QAEPAXI@Z.c)
 */

int __stdcall CExplorerBrowser::WalkComplete(CExplorerBrowser *this, int a2)
{
  CIDLNode **v2; // ecx
  LPVOID *v3; // ecx

  v2 = (CIDLNode **)*((_DWORD *)this + 61);
  if ( v2 )
  {
    CIDLTree::RemoveData(v2, 0, 0);
    v3 = (LPVOID *)*((_DWORD *)this + 61);
    if ( v3 )
      CIDLTree::`scalar deleting destructor'(v3, *((_DWORD *)this + 61));
    *((_DWORD *)this + 61) = 0;
  }
  return 0;
}
