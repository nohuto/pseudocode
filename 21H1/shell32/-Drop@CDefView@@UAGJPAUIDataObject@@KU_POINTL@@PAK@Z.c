/*
 * XREFs of ?Drop@CDefView@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3E070
 * Callers:
 *     <none>
 * Callees:
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 */

int __stdcall CDefView::Drop(
        CDefView *this,
        struct IDataObject *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  return CDVDropTarget::Drop(
           (CDefView *)((char *)this + 228),
           punk,
           a3,
           __PAIR64__(a4.x, (unsigned int)a5),
           (unsigned int *)a4.y);
}
