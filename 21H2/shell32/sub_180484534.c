/*
 * XREFs of sub_180484534 @ 0x180484534
 * Callers:
 *     sub_18053ACB0 @ 0x18053ACB0 (sub_18053ACB0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180484034 @ 0x180484034 (sub_180484034.c)
 *     sub_1804841F8 @ 0x1804841F8 (sub_1804841F8.c)
 *     sub_180484658 @ 0x180484658 (sub_180484658.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180484534(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v6 = 0LL;
  sub_180018090(&v6);
  if ( (int)sub_180484034(a1, v2, (void **)&v6) >= 0 )
    a1 = v6;
  v3 = sub_180484658(a1, &v5);
  sub_180018090(&v6);
  if ( v3 >= 0 )
    return v5;
  else
    return sub_1804841F8();
}
