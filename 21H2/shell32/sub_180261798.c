/*
 * XREFs of sub_180261798 @ 0x180261798
 * Callers:
 *     sub_1802636D0 @ 0x1802636D0 (sub_1802636D0.c)
 *     sub_180263820 @ 0x180263820 (sub_180263820.c)
 *     sub_1802638E0 @ 0x1802638E0 (sub_1802638E0.c)
 *     sub_1802639E0 @ 0x1802639E0 (sub_1802639E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180261684 @ 0x180261684 (sub_180261684.c)
 */

__int64 __fastcall sub_180261798(int a1, LARGE_INTEGER a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, void **ppv)
{
  unsigned int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  *ppv = 0LL;
  pvar.hVal = a2;
  pvar.vt = 21;
  v7 = sub_180261684(a1, (__int64)&pvar, a3, 0, a5, a6, v9, ppv);
  PropVariantClear(&pvar);
  return v7;
}
