/*
 * XREFs of sub_1802138E0 @ 0x1802138E0
 * Callers:
 *     sub_18027B600 @ 0x18027B600 (sub_18027B600.c)
 *     sub_1802EF1D0 @ 0x1802EF1D0 (sub_1802EF1D0.c)
 *     sub_180329940 @ 0x180329940 (sub_180329940.c)
 *     sub_1803361F8 @ 0x1803361F8 (sub_1803361F8.c)
 *     sub_1803FB270 @ 0x1803FB270 (sub_1803FB270.c)
 *     sub_1804376AC @ 0x1804376AC (sub_1804376AC.c)
 *     sub_18044ADD0 @ 0x18044ADD0 (sub_18044ADD0.c)
 *     sub_18044AE20 @ 0x18044AE20 (sub_18044AE20.c)
 *     sub_18044AE70 @ 0x18044AE70 (sub_18044AE70.c)
 *     SHELL32_CMountPoint_WantAutorunUI_0 @ 0x180460878 (SHELL32_CMountPoint_WantAutorunUI_0.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 *     sub_1804FF630 @ 0x1804FF630 (sub_1804FF630.c)
 * Callees:
 *     sub_180059304 @ 0x180059304 (sub_180059304.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802138E0(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4 != 0;
  result = sub_180059304(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
