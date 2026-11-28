/*
 * XREFs of sub_18004682C @ 0x18004682C
 * Callers:
 *     sub_18000F458 @ 0x18000F458 (sub_18000F458.c)
 *     sub_18001F938 @ 0x18001F938 (sub_18001F938.c)
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 *     sub_1800A0960 @ 0x1800A0960 (sub_1800A0960.c)
 *     sub_180449444 @ 0x180449444 (sub_180449444.c)
 *     sub_18045CB30 @ 0x18045CB30 (sub_18045CB30.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18004682C(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned int i; // eax
  int v4; // r9d

  v2 = 0LL;
  for ( i = 314159269; v2 < a2; i ^= (i >> 2) + 2080 * i + v4 )
  {
    v4 = *(unsigned __int8 *)(v2 + a1);
    ++v2;
  }
  return i & 0x7FFFFFFF;
}
