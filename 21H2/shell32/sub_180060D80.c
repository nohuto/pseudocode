/*
 * XREFs of sub_180060D80 @ 0x180060D80
 * Callers:
 *     sub_1800B6C60 @ 0x1800B6C60 (sub_1800B6C60.c)
 *     sub_180510DB8 @ 0x180510DB8 (sub_180510DB8.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180060D80(__int64 a1, int a2, _OWORD *a3)
{
  __int64 v3; // rax
  _OWORD *v4; // r9
  __int128 v5; // xmm1
  __int64 result; // rax

  v3 = 4LL;
  v4 = (_OWORD *)(532LL * a2 + a1 + 24);
  do
  {
    *v4 = *a3;
    v4[1] = a3[1];
    v4[2] = a3[2];
    v4[3] = a3[3];
    v4[4] = a3[4];
    v4[5] = a3[5];
    v4[6] = a3[6];
    v4 += 8;
    v5 = a3[7];
    a3 += 8;
    *(v4 - 1) = v5;
    --v3;
  }
  while ( v3 );
  *v4 = *a3;
  *((_DWORD *)v4 + 4) = *((_DWORD *)a3 + 4);
  result = 0LL;
  *(_DWORD *)(a1 + 1620) |= 2u;
  return result;
}
