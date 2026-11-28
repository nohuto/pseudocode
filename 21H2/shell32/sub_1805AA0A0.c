/*
 * XREFs of sub_1805AA0A0 @ 0x1805AA0A0
 * Callers:
 *     sub_1805AA2A0 @ 0x1805AA2A0 (sub_1805AA2A0.c)
 * Callees:
 *     sub_1805A9F90 @ 0x1805A9F90 (sub_1805A9F90.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1805AA0A0(double *a1, double a2, double a3, double a4)
{
  int v4; // edx
  __int128 v5; // xmm6
  double v6; // xmm8_8
  __int128 v7; // xmm7
  double *v8; // r11
  char v9; // r10
  int v10; // edx
  double v11; // xmm1_8
  double v13; // [rsp+68h] [rbp+10h] BYREF
  double v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *(_OWORD *)&a4;
  v6 = a3;
  v7 = *(_OWORD *)&a2;
  v8 = a1;
  v9 = 1;
  if ( a3 - a2 > 0.000001 )
  {
    do
    {
      if ( v4 >= 100 || !v9 )
        break;
      sub_1805A9F90(v8, *(double *)&v5, &v14, &v13);
      v11 = fabs(v14);
      if ( v11 < 0.000001 )
      {
        v9 = 0;
      }
      else
      {
        if ( v14 <= 0.0 )
          v7 = v5;
        else
          v6 = *(double *)&v5;
        if ( v11 * 0.000001 >= fabs(v13)
          || (*(double *)&v5 = *(double *)&v5 - v14 / v13,
              (int)(*(double *)&v5 - *(double *)&v7) > (unsigned int)(int)(v6 - *(double *)&v7)) )
        {
          *((_QWORD *)&v5 + 1) = *((_QWORD *)&v7 + 1);
          *(double *)&v5 = (*(double *)&v7 + v6) * 0.5;
        }
      }
      v4 = v10 + 1;
    }
    while ( v6 - *(double *)&v7 > 0.000001 );
  }
  return (__m128)v5;
}
