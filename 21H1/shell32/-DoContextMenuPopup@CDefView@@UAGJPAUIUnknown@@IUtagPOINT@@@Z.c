/*
 * XREFs of ?DoContextMenuPopup@CDefView@@UAGJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A3D680
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 */

int __stdcall CDefView::DoContextMenuPopup(CDefView *this, struct IUnknown *a2, unsigned int a3, struct tagPOINT a4)
{
  if ( *((_DWORD *)this + 68) && IsWindowVisible(*((HWND *)this + 68)) )
    return CDefView::_DoContextMenuPopup((CDefView *)((char *)this - 84), a2, a3, a4);
  else
    return -2147467259;
}
