/*
 * XREFs of sub_180331C9C @ 0x180331C9C
 * Callers:
 *     sub_1803336A4 @ 0x1803336A4 (sub_1803336A4.c)
 *     sub_1803338F0 @ 0x1803338F0 (sub_1803338F0.c)
 *     sub_1803389AC @ 0x1803389AC (sub_1803389AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180331C9C(__int64 a1, void *a2, int a3, int a4, _BYTE *a5)
{
  HRESULT result; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0;
  result = GetThemeColor(a2, a3, a4, 2402, &pColor);
  if ( result >= 0 )
    *a5 = -1 - pColor;
  return result;
}
