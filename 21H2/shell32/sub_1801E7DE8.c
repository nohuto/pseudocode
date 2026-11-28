/*
 * XREFs of sub_1801E7DE8 @ 0x1801E7DE8
 * Callers:
 *     sub_1801E78F0 @ 0x1801E78F0 (sub_1801E78F0.c)
 *     sub_1803D839C @ 0x1803D839C (sub_1803D839C.c)
 *     sub_1803D8564 @ 0x1803D8564 (sub_1803D8564.c)
 * Callees:
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 */

__int64 __fastcall sub_1801E7DE8(__int128 *a1)
{
  __int128 v1; // xmm0
  __int128 v2; // xmm0
  _OWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v4[1] = a1[1];
  v4[0] = v1;
  v2 = a1[2];
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4[2] = v2;
  return sub_1801E7E2C(v4);
}
