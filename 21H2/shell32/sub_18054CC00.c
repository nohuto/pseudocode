/*
 * XREFs of sub_18054CC00 @ 0x18054CC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054CC50 @ 0x18054CC50 (sub_18054CC50.c)
 */

__int64 __fastcall sub_18054CC00(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  v2 = *a2;
  v7 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v7 = *((_QWORD *)a2 + 2);
  v6 = v2;
  return sub_18054CC50(a1, &v6, &v4);
}
