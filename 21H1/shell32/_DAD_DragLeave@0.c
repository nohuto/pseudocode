/*
 * XREFs of _DAD_DragLeave@0 @ 0x69A92010
 * Callers:
 *     ?DragLeave@CRunDlg@@UAGJXZ @ 0x69AA2DD0 (-DragLeave@CRunDlg@@UAGJXZ.c)
 *     ?Drop@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AA2F20 (-Drop@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragLeave@CDelegateDropTarget@@UAGJXZ @ 0x69CF7290 (-DragLeave@CDelegateDropTarget@@UAGJXZ.c)
 *     ?Drop@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CF7490 (-Drop@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3 (-_FreeDragData@CDragDropHelper@@AAEXXZ.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  CDragDropHelper *v0; // esi

  v0 = g_pdiDragImages;
  if ( !g_pdiDragImages )
    return 0;
  CDragDropHelper::_FreeDragData(g_pdiDragImages);
  SafeRelease<IFolderFilter>((int *)v0 + 25);
  return 1;
}
