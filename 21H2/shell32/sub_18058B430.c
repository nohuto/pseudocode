/*
 * XREFs of sub_18058B430 @ 0x18058B430
 * Callers:
 *     sub_180589CF0 @ 0x180589CF0 (sub_180589CF0.c)
 *     sub_180589E90 @ 0x180589E90 (sub_180589E90.c)
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 *     sub_18058A460 @ 0x18058A460 (sub_18058A460.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 */

signed int __fastcall sub_18058B430(_WORD *a1)
{
  signed int result; // eax
  _BYTE v3[518]; // [rsp+20h] [rbp-228h] BYREF
  __int16 v4; // [rsp+226h] [rbp-22h]

  result = SHELL32_901(5, (LPARAM)v3);
  if ( result >= 0 )
  {
    v4 = 0;
    return sub_180092E30(a1, 260LL, (__int64)v3);
  }
  return result;
}
