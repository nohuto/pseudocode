/*
 * XREFs of sub_18054CC50 @ 0x18054CC50
 * Callers:
 *     sub_18054CC00 @ 0x18054CC00 (sub_18054CC00.c)
 * Callees:
 *     sub_180550D1C @ 0x180550D1C (sub_180550D1C.c)
 */

__int64 __fastcall sub_18054CC50(__int64 a1, __int128 *a2, __int128 *a3)
{
  int v4; // r9d
  int v5; // eax
  __int64 v6; // xmm1_8
  __int64 v7; // rcx
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h]

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  v4 = a1 + 96;
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *((_QWORD *)a3 + 2);
  v7 = *(_QWORD *)(a1 + 88);
  v10 = *a3;
  v8 = *a2;
  v11 = v6;
  v9 = *((_QWORD *)a2 + 2);
  v12 = v8;
  v13 = v9;
  return sub_180550D1C(v7, (unsigned int)&v12, (unsigned int)&v10, v4, 1, v5);
}
