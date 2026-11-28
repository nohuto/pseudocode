/*
 * XREFs of ?IsDropOnSource@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41360
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 */

int __stdcall CDefView::IsDropOnSource(CDefView *this, struct IDropTarget *a2)
{
  return CDefView::IsMoveInSameFolder((CDefView *)((char *)this - 8));
}
