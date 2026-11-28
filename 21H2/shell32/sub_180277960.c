/*
 * XREFs of sub_180277960 @ 0x180277960
 * Callers:
 *     sub_18028CE20 @ 0x18028CE20 (sub_18028CE20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x180277900 (DAD_DragEnterEx2.c)
 */

BOOL __fastcall sub_180277960(HWND hwndTarget, __int64 a2, IDataObject *a3)
{
  POINT ptStart; // [rsp+20h] [rbp-48h]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = Rect.right - a2;
  else
    ptStart.x = a2 - Rect.left;
  ptStart.y = HIDWORD(a2) - Rect.top;
  return DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
