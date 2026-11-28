/*
 * XREFs of sub_180501C00 @ 0x180501C00
 * Callers:
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_1805052D8 @ 0x1805052D8 (sub_1805052D8.c)
 * Callees:
 *     sub_180500A14 @ 0x180500A14 (sub_180500A14.c)
 */

__int64 __fastcall sub_180501C00(__int64 a1, int *a2, char a3)
{
  unsigned int v3; // ebx
  double v5; // xmm0_8
  double v6; // xmm1_8

  v3 = 0;
  if ( *a2 && a2[1] )
  {
    v5 = (double)*a2;
    v6 = (double)a2[1];
    if ( v6 <= v5 )
    {
      if ( v5 / v6 <= *(double *)(a1 + 312) )
        return 2;
      if ( !sub_180500A14(a1, a3) )
        return 2;
      v3 = 3;
      if ( *(int *)(a1 + 320) < 2 )
        return 2;
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
