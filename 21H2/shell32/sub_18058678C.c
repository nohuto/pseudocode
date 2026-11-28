/*
 * XREFs of sub_18058678C @ 0x18058678C
 * Callers:
 *     sub_180528F48 @ 0x180528F48 (sub_180528F48.c)
 * Callees:
 *     sub_180586848 @ 0x180586848 (sub_180586848.c)
 */

bool __fastcall sub_18058678C(int a1, __int128 *a2, __int128 *a3, int *a4)
{
  __int64 v4; // xmm1_8
  int v5; // ebx
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]

  v4 = *((_QWORD *)a3 + 2);
  v5 = a1;
  v11 = *a3;
  v6 = *a2;
  if ( a1 >= 10 )
    v5 = 10;
  v12 = v4;
  v7 = *((_QWORD *)a2 + 2);
  v13 = v6;
  v14 = v7;
  v9 = sub_180586848(v5, 0, 0, (unsigned int)&v13, (__int64)&v11, 3);
  *a4 = v9;
  return v9 <= v5;
}
