/*
 * XREFs of sub_180597B60 @ 0x180597B60
 * Callers:
 *     sub_180597B1C @ 0x180597B1C (sub_180597B1C.c)
 * Callees:
 *     _o_floor @ 0x1801154C0 (_o_floor.c)
 */

double *__fastcall sub_180597B60(double *a1, double *a2)
{
  double v3; // xmm7_8
  double v4; // xmm8_8
  double v5; // xmm9_8
  double v6; // xmm10_8
  double v7; // xmm11_8
  double v8; // xmm6_8
  int v9; // ecx
  double v10; // xmm6_8
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  double *result; // rax

  v3 = 0.0;
  v4 = a2[2];
  v5 = 0.0;
  v6 = 0.0;
  v7 = a2[1];
  if ( v7 == 0.0 )
  {
    v5 = a2[2];
    v6 = v5;
LABEL_16:
    v3 = v4;
    goto LABEL_17;
  }
  v8 = *a2 / 60.0;
  v9 = (int)o_floor(a1, a2);
  v10 = v8 - (double)v9;
  if ( !v9 )
  {
    v5 = (1.0 - (1.0 - v10) * v7) * v4;
    v6 = (1.0 - v7) * v4;
    goto LABEL_16;
  }
  v11 = v9 - 1;
  if ( !v11 )
  {
    v3 = (1.0 - v10 * v7) * v4;
    v5 = v4;
    v6 = (1.0 - v7) * v4;
    goto LABEL_17;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v3 = (1.0 - v7) * v4;
    v5 = v4;
    v6 = (1.0 - (1.0 - v10) * v7) * v4;
    goto LABEL_17;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v3 = (1.0 - v7) * v4;
    v5 = (1.0 - v10 * v7) * v4;
    goto LABEL_12;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v3 = (1.0 - (1.0 - v10) * v7) * v4;
    v5 = (1.0 - v7) * v4;
LABEL_12:
    v6 = v4;
    goto LABEL_17;
  }
  if ( v14 == 1 )
  {
    v5 = (1.0 - v7) * v4;
    v6 = (1.0 - v10 * v7) * v4;
    goto LABEL_16;
  }
LABEL_17:
  result = a1;
  *a1 = v3;
  a1[1] = v5;
  a1[2] = v6;
  return result;
}
