/*
 * XREFs of sub_180550660 @ 0x180550660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 */

__int64 __fastcall sub_180550660(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int64 v3; // xmm1_8
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v3 = *((_QWORD *)a3 + 2);
  v7 = *a3;
  v4 = *a2;
  v8 = v3;
  v5 = *((_QWORD *)a2 + 2);
  v9 = v4;
  v10 = v5;
  return ((__int64 (__fastcall *)(__int64, __int64, __int128 *, __int128 *))sub_180551678)(a1, 2LL, &v9, &v7);
}
