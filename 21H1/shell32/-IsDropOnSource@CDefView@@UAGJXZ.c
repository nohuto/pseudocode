/*
 * XREFs of ?IsDropOnSource@CDefView@@UAGJXZ @ 0x69A41380
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 */

int __stdcall CDefView::IsDropOnSource(CDefView *this)
{
  return CDefView::IsMoveInSameFolder((CDefView *)((char *)this - 196));
}
