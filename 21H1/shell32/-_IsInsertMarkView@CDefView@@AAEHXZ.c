/*
 * XREFs of ?_IsInsertMarkView@CDefView@@AAEHXZ @ 0x69A4EDAF
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7 (-_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0 (-SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z.c)
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z @ 0x69A41D00 (-MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

BOOL __thiscall CDefView::_IsInsertMarkView(void **this)
{
  return !CDefView::IsGroupView((CDefView *)(this + 53))
      && ((IViewSettings_GetFolderFlags(this[211]) & 1) != 0
       || IViewSettings_GetViewMode() == 4
       || IViewSettings_GetViewMode() == 3);
}
