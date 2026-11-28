/*
 * XREFs of ?DragEnterWindowCoords@CDragDropHelper@@QAEHPAUHWND__@@UtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EA3F
 * Callers:
 *     _DAD_DragEnterEx2@16 @ 0x69A91F70 (_DAD_DragEnterEx2@16.c)
 * Callees:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AAEXPAUHWND__@@PAUtagPOINT@@@Z @ 0x69A91326 (-_MapCoordsWindowToScreen@CDragDropHelper@@AAEXPAUHWND__@@PAUtagPOINT@@@Z.c)
 */

BOOL __thiscall CDragDropHelper::DragEnterWindowCoords(
        CDragDropHelper *this,
        HWND hWnd,
        struct tagPOINT a3,
        struct IDataObject *a4)
{
  CDragDropHelper *v4; // esi
  struct tagPOINT v6; // [esp+8h] [ebp-8h] BYREF

  v6.x = a3.y;
  v4 = g_pdiDragImages;
  v6.y = (LONG)a4;
  CDragDropHelper::_MapCoordsWindowToScreen(this, hWnd, &v6);
  return CDragDropHelper::DragEnterWithScroll(
           (CDragDropHelper *)((char *)v4 + 4),
           hWnd,
           0,
           (struct IDataObject *)a3.x,
           &v6,
           0) >= 0;
}
