/*
 * XREFs of ?IsViewStacked@CDefView@@UAGHXZ @ 0x69A41AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6 (-_IsViewStacked@CDefView@@AAEHXZ.c)
 */

int __stdcall CDefView::IsViewStacked(CDefView *this)
{
  return CDefView::_IsViewStacked((CDefView *)((char *)this - 212));
}
