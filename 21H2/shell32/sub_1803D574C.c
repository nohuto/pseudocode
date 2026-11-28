/*
 * XREFs of sub_1803D574C @ 0x1803D574C
 * Callers:
 *     sub_1803D5688 @ 0x1803D5688 (sub_1803D5688.c)
 * Callees:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803D4BEC @ 0x1803D4BEC (sub_1803D4BEC.c)
 */

__int64 __fastcall sub_1803D574C(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v4 = sub_1803D4BEC(a2, (__int64)&xmmword_180677F28, &pvar);
  if ( v4 >= 0 )
  {
    v4 = sub_180017914(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
