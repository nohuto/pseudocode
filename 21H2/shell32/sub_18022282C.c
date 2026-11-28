/*
 * XREFs of sub_18022282C @ 0x18022282C
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_18022282C(__int64 a1, HWND a2)
{
  HDC v3; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-78h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-68h] BYREF

  v3 = BeginPaint(a2, &Paint);
  GetClientRect(a2, &Rect);
  DrawEdge(v3, &Rect, 0xAu, 0x380Fu);
  return EndPaint(a2, &Paint);
}
