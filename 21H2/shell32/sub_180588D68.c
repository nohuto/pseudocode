/*
 * XREFs of sub_180588D68 @ 0x180588D68
 * Callers:
 *     sub_180588EB0 @ 0x180588EB0 (sub_180588EB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x180277900 (DAD_DragEnterEx2.c)
 */

BOOL __fastcall sub_180588D68(HWND hwndTarget, __int64 a2, IDataObject *a3)
{
  POINT ptStart; // [rsp+20h] [rbp-30h]
  tagRECT Rect; // [rsp+30h] [rbp-20h] BYREF

  Rect = 0LL;
  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = Rect.right - a2;
  else
    ptStart.x = a2 - Rect.left;
  ptStart.y = HIDWORD(a2) - Rect.top;
  return DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
