/*
 * XREFs of ?ArrangeGrid@CDefView@@UAGJXZ @ 0x69A3C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 */

int __stdcall CDefView::ArrangeGrid(CDefView *this)
{
  CDefView::_OnCommand((CDefView *)((char *)this - 12), 0x7072u, 0);
  return 0;
}
