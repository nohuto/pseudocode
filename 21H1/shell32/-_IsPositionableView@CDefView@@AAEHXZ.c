/*
 * XREFs of ?_IsPositionableView@CDefView@@AAEHXZ @ 0x69A4EDFC
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41260 (-IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39 (-_IsPositionedView@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 */

int __thiscall CDefView::_IsPositionableView(CDefView *this)
{
  int ViewMode; // eax
  int v3; // ecx

  ViewMode = IViewSettings_GetViewMode();
  if ( (*((_DWORD *)this + 113) & 0x20000000) != 0 )
    return 0;
  v3 = 1;
  if ( ViewMode != 1 && ViewMode != 2 && ViewMode != 6 && ViewMode != 5 && ViewMode != 7 )
    return 0;
  return v3;
}
