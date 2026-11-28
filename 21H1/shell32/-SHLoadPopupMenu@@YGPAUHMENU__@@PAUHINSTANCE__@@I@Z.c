/*
 * XREFs of ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22
 * Callers:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?QueryContextMenu@CCDBurn@@UAGJPAUHMENU__@@IIII@Z @ 0x69A2AC40 (-QueryContextMenu@CCDBurn@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UAGJPAUHMENU__@@IIII@Z @ 0x69A76B80 (-QueryContextMenu@CContextMenuExtensionImpl@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UAGJGPAUIOleObject@@PAU_charrange@@PAPAUHMENU__@@@Z @ 0x69B39450 (-GetContextMenu@CMVPRichEditOleCallback@@UAGJGPAUIOleObject@@PAU_charrange@@PAPAUHMENU__@@@Z.c)
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BF61C0 (-QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?MergeSelectionContextMenu@CListViewHost@@UAGJPAUHMENU__@@HPBUtagPOINT@@@Z @ 0x69C02A80 (-MergeSelectionContextMenu@CListViewHost@@UAGJPAUHMENU__@@HPBUtagPOINT@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C9A350 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

HMENU __fastcall SHLoadPopupMenu(HINSTANCE a1, unsigned __int16 a2)
{
  HMENU MenuW; // eax
  HMENU v3; // edi
  HMENU SubMenu; // esi

  MenuW = LoadMenuW(a1, (LPCWSTR)a2);
  v3 = MenuW;
  if ( !MenuW )
    return 0;
  SubMenu = GetSubMenu(MenuW, 0);
  RemoveMenu(v3, 0, 0x400u);
  DestroyMenu(v3);
  return SubMenu;
}
