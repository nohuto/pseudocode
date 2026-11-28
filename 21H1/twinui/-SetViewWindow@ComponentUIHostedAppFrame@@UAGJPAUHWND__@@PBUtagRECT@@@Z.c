/*
 * XREFs of ?SetViewWindow@ComponentUIHostedAppFrame@@UAGJPAUHWND__@@PBUtagRECT@@@Z @ 0x103218B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ComponentUIHostedAppFrame::SetViewWindow(HWND *this, HWND hWndNewParent, const struct tagRECT *a3)
{
  if ( GetParent(this[6]) != hWndNewParent )
    SetParent(this[6], hWndNewParent);
  SetWindowPos(this[6], 0, 0, 0, a3->right - a3->left, a3->bottom - a3->top, 0x254u);
  return 0;
}
