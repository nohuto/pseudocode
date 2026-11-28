/*
 * XREFs of sub_18004F9F8 @ 0x18004F9F8
 * Callers:
 *     sub_18002F4F0 @ 0x18002F4F0 (sub_18002F4F0.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_18045CCD0 @ 0x18045CCD0 (sub_18045CCD0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004FA34 @ 0x18004FA34 (sub_18004FA34.c)
 *     sub_18004FB48 @ 0x18004FB48 (sub_18004FB48.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18004F9F8(__int64 a1)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18004FB48(&v4);
  LOBYTE(a1) = sub_18004FA34(v2, a1);
  sub_180018090(&v4);
  return a1;
}
