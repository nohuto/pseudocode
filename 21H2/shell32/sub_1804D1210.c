/*
 * XREFs of sub_1804D1210 @ 0x1804D1210
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_1800360C8 @ 0x1800360C8 (sub_1800360C8.c)
 *     sub_180087608 @ 0x180087608 (sub_180087608.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804F6BD0 @ 0x1804F6BD0 (sub_1804F6BD0.c)
 */

__int64 __fastcall sub_1804D1210(__int64 a1, int a2, HDC a3)
{
  COLORREF SysColor; // eax
  COLORREF v7; // ebx
  HBRUSH StockObject; // rax
  tagRECT rect; // [rsp+40h] [rbp-138h] BYREF
  char v11[256]; // [rsp+50h] [rbp-128h] BYREF

  if ( !*(_BYTE *)(a1 + 216) && sub_1800360C8(a1 - 72) && sub_180087608(a1 - 72, *(_DWORD *)(a1 + 220), v11) )
  {
    sub_1804F6BD0(
      *(_QWORD *)(a1 + 352),
      a2,
      *(_QWORD *)(a1 + 64),
      (_DWORD)a3,
      *(_DWORD *)(a1 + 220),
      a1 + 224,
      (__int64)v11);
  }
  else
  {
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v7 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v7);
  }
  return 0LL;
}
