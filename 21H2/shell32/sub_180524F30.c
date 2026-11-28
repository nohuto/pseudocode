/*
 * XREFs of sub_180524F30 @ 0x180524F30
 * Callers:
 *     sub_180524D94 @ 0x180524D94 (sub_180524D94.c)
 *     sub_180543C18 @ 0x180543C18 (sub_180543C18.c)
 * Callees:
 *     sub_180543B44 @ 0x180543B44 (sub_180543B44.c)
 */

__int64 __fastcall sub_180524F30(__int128 *a1)
{
  __int128 v1; // xmm0
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  v3[1] = a1[1];
  v3[0] = v1;
  *(_QWORD *)&v1 = *((_QWORD *)a1 + 4);
  *a1 = 0LL;
  a1[1] = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
  v4 = v1;
  return sub_180543B44(v3);
}
