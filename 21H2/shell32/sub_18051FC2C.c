/*
 * XREFs of sub_18051FC2C @ 0x18051FC2C
 * Callers:
 *     sub_180520538 @ 0x180520538 (sub_180520538.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020AE38 @ 0x18020AE38 (sub_18020AE38.c)
 *     SHELL32_891 @ 0x18029B130 (SHELL32_891.c)
 *     sub_180520B14 @ 0x180520B14 (sub_180520B14.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

__int64 __fastcall sub_18051FC2C(__int64 a1, IUnknown *a2)
{
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_180520B14() == 3 || (int)sub_18020AE38(a1, &v5) < 0 || v5 > 1 )
    return SHELL32_891(a2);
  else
    return sub_18053273C(sub_180524070, a2);
}
