/*
 * XREFs of sub_180149B78 @ 0x180149B78
 * Callers:
 *     sub_18014B6A0 @ 0x18014B6A0 (sub_18014B6A0.c)
 *     sub_18014EE28 @ 0x18014EE28 (sub_18014EE28.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014AA38 @ 0x18014AA38 (sub_18014AA38.c)
 */

__int64 __fastcall sub_180149B78(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  v5 = a1;
  v3 = 0LL;
  while ( a1 != v2 )
  {
    sub_18014AA38(&v5);
    a1 = v5;
  }
  return v3;
}
