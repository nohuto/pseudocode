/*
 * XREFs of ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z @ 0x180271F88
 * Callers:
 *     DAD_DragEnterEx2 @ 0x1802765B0 (DAD_DragEnterEx2.c)
 * Callees:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180272000 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1802756B8 (-_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall CDragDropHelper::DragEnterWindowCoords(
        CDragDropHelper *this,
        HWND a2,
        struct tagPOINT a3,
        struct IDataObject *a4)
{
  CDragDropHelper *v4; // rbx
  struct tagPOINT v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = g_pdiDragImages;
  v8 = a3;
  CDragDropHelper::_MapCoordsWindowToScreen(this, a2, &v8);
  return (int)CDragDropHelper::DragEnterWithScroll((CDragDropHelper *)((char *)v4 + 8), a2, 0LL, a4, &v8, 0) >= 0;
}
