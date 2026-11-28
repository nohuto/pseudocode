/*
 * XREFs of ?DragOverWindowCoords@CDragDropHelper@@QAEHUtagPOINT@@@Z @ 0x69A8ED45
 * Callers:
 *     _DAD_DragMove@8 @ 0x69A92040 (_DAD_DragMove@8.c)
 * Callees:
 *     ?DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z @ 0x69A8EBB0 (-DragOver@CDragDropHelper@@UAGJPAUtagPOINT@@K@Z.c)
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AAEXPAUHWND__@@PAUtagPOINT@@@Z @ 0x69A91326 (-_MapCoordsWindowToScreen@CDragDropHelper@@AAEXPAUHWND__@@PAUtagPOINT@@@Z.c)
 */

BOOL __thiscall CDragDropHelper::DragOverWindowCoords(CDragDropHelper *this, struct tagPOINT a2)
{
  CDragDropHelper *v2; // esi
  struct tagPOINT v4; // [esp+8h] [ebp-8h] BYREF

  v2 = g_pdiDragImages;
  v4 = a2;
  CDragDropHelper::_MapCoordsWindowToScreen(this, *((HWND *)g_pdiDragImages + 3), &v4);
  return CDragDropHelper::DragOver((CDragDropHelper *)((char *)v2 + 4), &v4, 0) >= 0;
}
