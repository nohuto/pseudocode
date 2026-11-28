/*
 * XREFs of sub_180459A88 @ 0x180459A88
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180459A88(__int64 a1, int *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(__int64 **)(a1 + 64);
  v5 = *a2;
  result = sub_180005BB0(v2, word_180700740, &v5, 4u);
  if ( (int)result >= 0 && *a2 == 2 )
    *a2 = 0;
  return result;
}
