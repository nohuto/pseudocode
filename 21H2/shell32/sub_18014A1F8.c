/*
 * XREFs of sub_18014A1F8 @ 0x18014A1F8
 * Callers:
 *     sub_18014B6A0 @ 0x18014B6A0 (sub_18014B6A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180149FE0 @ 0x180149FE0 (sub_180149FE0.c)
 *     sub_18014AA38 @ 0x18014AA38 (sub_18014AA38.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 */

__int64 *__fastcall sub_18014A1F8(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = a1;
  while ( a1 != a2 )
  {
    sub_180149FE0(&v7, (unsigned int *)(a1 + 32), a1 + 40);
    if ( a3 != &v7 )
    {
      if ( *a3 )
        sub_18014F8B4(a3);
      v5 = v7;
      v7 = 0LL;
      *a3 = v5;
    }
    sub_180124270(&v7);
    sub_18014AA38(&v8);
    a1 = v8;
    ++a3;
  }
  return a3;
}
