/*
 * XREFs of ?GetSpacing@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3FF40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39 (-_IsPositionedView@CDefView@@AAEHXZ.c)
 */

int __stdcall CDefView::GetSpacing(CDefView *this, struct tagPOINT *a2)
{
  int ViewMode; // eax

  if ( !a2 )
    return CDefView::_IsPositionedView((CDefView *)((char *)this - 4)) == 0;
  if ( *((_DWORD *)this + 194) )
  {
    ViewMode = IViewSettings_GetViewMode();
    if ( ViewMode >= 2 && (ViewMode <= 4 || ViewMode == 6 || ViewMode == 8) )
      (*(void (__thiscall **)(_DWORD, _DWORD, struct tagPOINT *, LONG *))(**((_DWORD **)this + 194) + 36))(
        *(_DWORD *)(**((_DWORD **)this + 194) + 36),
        *((_DWORD *)this + 194),
        a2,
        &a2->y);
    else
      (*(void (__thiscall **)(_DWORD, _DWORD, struct tagPOINT *, LONG *))(**((_DWORD **)this + 194) + 32))(
        *(_DWORD *)(**((_DWORD **)this + 194) + 32),
        *((_DWORD *)this + 194),
        a2,
        &a2->y);
    return CDefView::_IsPositionedView((CDefView *)((char *)this - 4)) == 0;
  }
  return -2147467259;
}
