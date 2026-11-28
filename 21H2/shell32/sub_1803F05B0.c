/*
 * XREFs of sub_1803F05B0 @ 0x1803F05B0
 * Callers:
 *     sub_1803EFC0C @ 0x1803EFC0C (sub_1803EFC0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803EF804 @ 0x1803EF804 (sub_1803EF804.c)
 *     sub_1803F0064 @ 0x1803F0064 (sub_1803F0064.c)
 */

__int64 __fastcall sub_1803F05B0(__int64 a1, HWND a2)
{
  HDC v4; // rsi
  __int64 v5; // rcx
  tagRECT Rect; // [rsp+30h] [rbp-88h] BYREF
  RECT rc; // [rsp+40h] [rbp-78h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+50h] [rbp-68h] BYREF

  if ( GetUpdateRect(a2, 0LL, 0) )
  {
    v4 = BeginPaint(a2, &Paint);
    sub_1803F0064(v5, a2, v4);
    GetClientRect(a2, &Rect);
    sub_1803EF804(a1, v4, a1 + 256, &Rect.left, *(_DWORD *)(a1 + 284));
    if ( *(_DWORD *)(a1 + 272) && (*(_BYTE *)(a1 + 308) & 1) == 0 )
    {
      rc = Rect;
      DrawFocusRect(v4, &rc);
    }
    EndPaint(a2, &Paint);
  }
  return 0LL;
}
