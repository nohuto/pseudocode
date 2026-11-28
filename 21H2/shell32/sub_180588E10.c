/*
 * XREFs of sub_180588E10 @ 0x180588E10
 * Callers:
 *     sub_180588FB0 @ 0x180588FB0 (sub_180588FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     DAD_DragMove @ 0x180277A40 (DAD_DragMove.c)
 */

BOOL __fastcall sub_180588E10(HWND hWnd, __int64 a2)
{
  POINT pt; // [rsp+20h] [rbp-30h]
  tagRECT Rect; // [rsp+30h] [rbp-20h] BYREF

  Rect = 0LL;
  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    pt.x = Rect.right - a2;
  else
    pt.x = a2 - Rect.left;
  pt.y = HIDWORD(a2) - Rect.top;
  return DAD_DragMove(pt);
}
