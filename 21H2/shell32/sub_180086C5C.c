/*
 * XREFs of sub_180086C5C @ 0x180086C5C
 * Callers:
 *     sub_18008696C @ 0x18008696C (sub_18008696C.c)
 *     sub_1802B2C84 @ 0x1802B2C84 (sub_1802B2C84.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 *     sub_180412B7C @ 0x180412B7C (sub_180412B7C.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 *     sub_1804C8370 @ 0x1804C8370 (sub_1804C8370.c)
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 *     sub_180549E34 @ 0x180549E34 (sub_180549E34.c)
 * Callees:
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 sub_180086C5C()
{
  int v0; // eax
  unsigned int v1; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_180087BD0();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 195LL, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", (unsigned int)v0);
  return v1;
}
