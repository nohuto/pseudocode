/*
 * XREFs of ?DragOver@CDefView@@UAGJKU_POINTL@@PAK@Z @ 0x69A3DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 */

int __stdcall CDefView::DragOver(CDefView *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  return CDVDropTarget::DragOver(
           (CDefView *)((char *)this + 228),
           a2,
           (struct _POINTL)__PAIR64__(a3.x, (unsigned int)a4),
           (unsigned int *)a3.y);
}
