/*
 * XREFs of sub_180493214 @ 0x180493214
 * Callers:
 *     sub_18032DEE0 @ 0x18032DEE0 (sub_18032DEE0.c)
 *     sub_180330808 @ 0x180330808 (sub_180330808.c)
 * Callees:
 *     sub_180493450 @ 0x180493450 (sub_180493450.c)
 */

__m128 __fastcall sub_180493214(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  __int128 i; // xmm6
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8

  i = v2;
  sub_180493450(a1, a2, a1 + 56);
  v6 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 64) >= v6 )
  {
    v5 = 0LL;
    for ( i = 0LL; v5 < v6; ++v5 )
    {
      *(double *)&i = *(double *)&i
                    + *(double *)(*(_QWORD *)(a1 + 56) - *(_QWORD *)a1 + *(_QWORD *)a1 + 8 * v5)
                    * *(double *)(*(_QWORD *)a1 + 8 * v5);
      if ( *(_BYTE *)(a1 + 48) && v5 < v6 - 1 )
        *(double *)&i = *(double *)&i
                      + *(double *)(*(_QWORD *)(a1 + 88) + 8 * v5) * *(double *)(*(_QWORD *)(a1 + 8) + 8 * v5);
    }
    *(double *)&i = *(double *)&i * *(double *)(a1 + 40);
  }
  if ( *(_BYTE *)(a1 + 48) )
    sub_180493450(a1, v5, a1 + 88);
  return (__m128)i;
}
