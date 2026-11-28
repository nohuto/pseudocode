/*
 * XREFs of sub_18040B9B8 @ 0x18040B9B8
 * Callers:
 *     sub_18040E79C @ 0x18040E79C (sub_18040E79C.c)
 *     sub_18040EE68 @ 0x18040EE68 (sub_18040EE68.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18040B9B8(HWND hWnd, HGDIOBJ h, int a3, WCHAR *a4, int a5, __int64 a6)
{
  unsigned int v6; // esi
  HDC DC; // rdi
  HGDIOBJ v12; // rbx
  tagSIZE sz; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  if ( a6 )
  {
    *a4 = 0;
    DC = GetDC(hWnd);
    v12 = SelectObject(DC, h);
    sub_180092E30(a4, 260LL, a6);
    sz = 0LL;
    v6 = 1;
    GetTextExtentPointW(DC, &word_1806515E0, 1, &sz);
    PathCompactPathW(DC, a4, a3 - 2 * sz.cx);
    SelectObject(DC, v12);
    ReleaseDC(hWnd, DC);
  }
  return v6;
}
