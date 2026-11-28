/*
 * XREFs of ?DragEnter@CDefView@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3D830
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnter@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3D737 (-DragEnter@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 */

int __thiscall CDefView::DragEnter(
        void *ecx0,
        CDefView *this,
        struct IDataObject *punk,
        unsigned int a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  return CDVDropTarget::DragEnter(
           (CDefView *)((char *)this + 228),
           punk,
           a4,
           (struct _POINTL)__PAIR64__(a5.x, (unsigned int)ecx0),
           (unsigned int *)a5.y);
}
