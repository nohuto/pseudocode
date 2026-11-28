/*
 * XREFs of sub_1802CACA0 @ 0x1802CACA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CACA0(_QWORD *a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1

  *a4 = 0;
  v4 = 1;
  v5 = a1[6];
  if ( v5 < a1[3] )
  {
    a1[6] = v5 + 1;
    v6 = 4LL;
    v7 = (_OWORD *)(536 * v5 + a1[2]);
    do
    {
      *a3 = *v7;
      a3[1] = v7[1];
      a3[2] = v7[2];
      a3[3] = v7[3];
      a3[4] = v7[4];
      a3[5] = v7[5];
      a3[6] = v7[6];
      a3 += 8;
      v8 = v7[7];
      v7 += 8;
      *(a3 - 1) = v8;
      --v6;
    }
    while ( v6 );
    *a3 = *v7;
    *((_QWORD *)a3 + 2) = *((_QWORD *)v7 + 2);
    *a4 = 1;
    return 0;
  }
  return v4;
}
