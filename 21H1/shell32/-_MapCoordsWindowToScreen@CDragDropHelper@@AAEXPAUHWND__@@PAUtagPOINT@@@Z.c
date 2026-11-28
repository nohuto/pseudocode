/*
 * XREFs of ?_MapCoordsWindowToScreen@CDragDropHelper@@AAEXPAUHWND__@@PAUtagPOINT@@@Z @ 0x69A91326
 * Callers:
 *     ?DragEnterWindowCoords@CDragDropHelper@@QAEHPAUHWND__@@UtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EA3F (-DragEnterWindowCoords@CDragDropHelper@@QAEHPAUHWND__@@UtagPOINT@@PAUIDataObject@@@Z.c)
 *     ?DragOverWindowCoords@CDragDropHelper@@QAEHUtagPOINT@@@Z @ 0x69A8ED45 (-DragOverWindowCoords@CDragDropHelper@@QAEHUtagPOINT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDragDropHelper::_MapCoordsWindowToScreen(CDragDropHelper *this, HWND hWnd, struct tagPOINT *a3)
{
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  memset(&Rect, 0, sizeof(Rect));
  if ( hWnd )
  {
    if ( GetWindowRect(hWnd, &Rect) )
    {
      a3->x += Rect.left;
      a3->y += Rect.top;
    }
  }
}
