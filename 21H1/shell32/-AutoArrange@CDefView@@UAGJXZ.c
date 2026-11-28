/*
 * XREFs of ?AutoArrange@CDefView@@UAGJXZ @ 0x69A3C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 */

int __stdcall CDefView::AutoArrange(CDefView *this)
{
  CDefView::_OnCommand((CDefView *)((char *)this - 12), 0x7071u, 0);
  return 0;
}
