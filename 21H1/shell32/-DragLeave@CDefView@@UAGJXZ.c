/*
 * XREFs of ?DragLeave@CDefView@@UAGJXZ @ 0x69A3D860
 * Callers:
 *     <none>
 * Callees:
 *     ?DragLeave@CDVDropTarget@@QAEJXZ @ 0x698FFCE4 (-DragLeave@CDVDropTarget@@QAEJXZ.c)
 */

int __stdcall CDefView::DragLeave(CDefView *this)
{
  return CDVDropTarget::DragLeave((CDefView *)((char *)this + 228));
}
