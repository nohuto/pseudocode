/*
 * XREFs of sub_1802C9FB0 @ 0x1802C9FB0
 * Callers:
 *     sub_1802CA8E0 @ 0x1802CA8E0 (sub_1802CA8E0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802C9FB0(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  _OWORD *v3; // r9
  __int64 v4; // rax
  __int128 v5; // xmm1

  v3 = (_OWORD *)(*a1 + 536 * a2);
  if ( v3 )
  {
    v4 = 4LL;
    do
    {
      *v3 = *a3;
      v3[1] = a3[1];
      v3[2] = a3[2];
      v3[3] = a3[3];
      v3[4] = a3[4];
      v3[5] = a3[5];
      v3[6] = a3[6];
      v3 += 8;
      v5 = a3[7];
      a3 += 8;
      *(v3 - 1) = v5;
      --v4;
    }
    while ( v4 );
    *v3 = *a3;
    *((_QWORD *)v3 + 2) = *((_QWORD *)a3 + 2);
  }
}
