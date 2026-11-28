/*
 * XREFs of ?DragEnter@CDragDropHelper@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA20
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 */

int __stdcall CDragDropHelper::DragEnter(
        CDragDropHelper *this,
        HWND a2,
        struct IDataObject *a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  return CDragDropHelper::DragEnterWithScroll(this, a2, 0, a3, a4, a5);
}
