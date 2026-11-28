/*
 * XREFs of ?_IsCommonIDList@CMergedFldrDropTarget@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B67466
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00 (-DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AAEHPAUIDataObject@@PAUIAugmentedShellFolder@@@Z @ 0x69B67511 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AAEHPAUIDataObject@@PAUIAugmentedShellFolder@@@Z.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CMergedFldrDropTarget::_IsCommonIDList(CMergedFldrDropTarget *this, const ITEMIDLIST *pidl2)
{
  BOOL v2; // esi
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  ppidl = 0;
  if ( SHGetSpecialFolderLocation(0, 22, &ppidl) < 0 || (v2 = ILIsParent(ppidl, pidl2, 0), CoTaskMemFree(ppidl), !v2) )
  {
    if ( SHGetSpecialFolderLocation(0, 23, &ppidl) < 0 || (v2 = ILIsParent(ppidl, pidl2, 0), CoTaskMemFree(ppidl), !v2) )
    {
      if ( SHGetSpecialFolderLocation(0, 25, &ppidl) >= 0 )
      {
        v2 = ILIsParent(ppidl, pidl2, 0);
        CoTaskMemFree(ppidl);
      }
    }
  }
  return v2;
}
