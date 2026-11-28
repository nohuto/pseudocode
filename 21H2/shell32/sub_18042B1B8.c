/*
 * XREFs of sub_18042B1B8 @ 0x18042B1B8
 * Callers:
 *     sub_1801E6750 @ 0x1801E6750 (sub_1801E6750.c)
 *     sub_180311370 @ 0x180311370 (sub_180311370.c)
 *     sub_1803113A0 @ 0x1803113A0 (sub_1803113A0.c)
 *     sub_180313FE0 @ 0x180313FE0 (sub_180313FE0.c)
 *     sub_1803140B0 @ 0x1803140B0 (sub_1803140B0.c)
 *     sub_180314140 @ 0x180314140 (sub_180314140.c)
 *     sub_18033C980 @ 0x18033C980 (sub_18033C980.c)
 *     sub_180358490 @ 0x180358490 (sub_180358490.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042B15C @ 0x18042B15C (sub_18042B15C.c)
 */

__int64 __fastcall sub_18042B1B8(HWND hWnd, __int64 a2, HDC a3)
{
  HDC DC; // rdi
  HGDIOBJ v5; // rbx
  HGDIOBJ h; // [rsp+20h] [rbp-60h] BYREF
  HGDIOBJ ho; // [rsp+28h] [rbp-58h] BYREF
  tagTEXTMETRICW tm; // [rsp+30h] [rbp-50h] BYREF

  memset(&tm, 0, sizeof(tm));
  if ( a3 )
  {
    GetTextMetricsW(a3, &tm);
  }
  else
  {
    sub_18042B15C(hWnd, a2, (__int64 *)&h, (__int64 *)&ho);
    DC = GetDC(hWnd);
    v5 = SelectObject(DC, h);
    GetTextMetricsW(DC, &tm);
    SelectObject(DC, v5);
    ReleaseDC(hWnd, DC);
    if ( ho )
      DeleteObject(ho);
  }
  return (unsigned int)(tm.tmHeight + tm.tmExternalLeading);
}
