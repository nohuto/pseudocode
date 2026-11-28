/*
 * XREFs of ?_PaintErrMsg@CDefView@@AAEXPAUHWND__@@@Z @ 0x69A5090F
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_PaintErrMsg(CDefView *this, HWND hWnd)
{
  HDC v2; // esi
  tagPAINTSTRUCT Paint; // [esp+8h] [ebp-54h] BYREF
  tagRECT Rect; // [esp+48h] [ebp-14h] BYREF

  v2 = BeginPaint(hWnd, &Paint);
  GetClientRect(hWnd, &Rect);
  DrawEdge(v2, &Rect, 0xAu, 0x380Fu);
  EndPaint(hWnd, &Paint);
}
