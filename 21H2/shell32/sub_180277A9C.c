/*
 * XREFs of sub_180277A9C @ 0x180277A9C
 * Callers:
 *     sub_18028CE70 @ 0x18028CE70 (sub_18028CE70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     DAD_DragMove @ 0x180277A40 (DAD_DragMove.c)
 */

BOOL __fastcall sub_180277A9C(HWND hWnd, __int64 a2)
{
  POINT pt; // [rsp+20h] [rbp-38h]
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    pt.x = Rect.right - a2;
  else
    pt.x = a2 - Rect.left;
  pt.y = HIDWORD(a2) - Rect.top;
  return DAD_DragMove(pt);
}
