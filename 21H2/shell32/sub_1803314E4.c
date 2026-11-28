/*
 * XREFs of sub_1803314E4 @ 0x1803314E4
 * Callers:
 *     sub_1803336A4 @ 0x1803336A4 (sub_1803336A4.c)
 *     sub_1803338F0 @ 0x1803338F0 (sub_1803338F0.c)
 *     sub_1803381AC @ 0x1803381AC (sub_1803381AC.c)
 *     sub_180338264 @ 0x180338264 (sub_180338264.c)
 *     sub_1803389AC @ 0x1803389AC (sub_1803389AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180331404 @ 0x180331404 (sub_180331404.c)
 */

__int64 __fastcall sub_1803314E4(__int64 a1, void *a2, int a3, int a4, int a5, _DWORD *a6)
{
  HRESULT ThemeColor; // r11d
  __int64 v10; // rcx
  COLORREF v12; // [rsp+30h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-24h] BYREF

  *a6 = 0;
  ThemeColor = GetThemeColor(a2, a3, a4, 3802, &pColor);
  if ( ThemeColor >= 0 )
  {
    ThemeColor = GetThemeColor(a2, a3, a4, 2402, &v12);
    if ( ThemeColor >= 0 )
      *a6 = sub_180331404(v10, pColor, a5, v12);
  }
  return (unsigned int)ThemeColor;
}
