/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AAEHXZ @ 0x69A49A8D
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7 (-_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39 (-_IsPositionedView@CDefView@@AAEHXZ.c)
 */

BOOL __thiscall CDefView::_CanPositionByAnchor(CDefView *this)
{
  return (*((_DWORD *)this + 113) & 0x100) != 0
      && CDefView::_IsPositionedView(this)
      && (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 1) == 0;
}
