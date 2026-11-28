/*
 * XREFs of sub_1804B9EC0 @ 0x1804B9EC0
 * Callers:
 *     sub_1804B96E0 @ 0x1804B96E0 (sub_1804B96E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_840 @ 0x180297BE0 (SHELL32_840.c)
 *     sub_1804B9820 @ 0x1804B9820 (sub_1804B9820.c)
 */

__int64 __fastcall sub_1804B9EC0(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  _WORD v6[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  result = sub_1804B9820(a1, v6, 0x104u);
  if ( (int)result >= 0 )
    return SHELL32_840((__int64)v6, a2, a3);
  return result;
}
