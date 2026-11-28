/*
 * XREFs of ?ConvertHSBtoRGB@CColorizationColor@@CG?BVCRGBColor@@ABVCHSBColor@@@Z @ 0x69D0288B
 * Callers:
 *     ??0CColorizationColor@@QAE@NABVCHSBColor@@@Z @ 0x69D0285E (--0CColorizationColor@@QAE@NABVCHSBColor@@@Z.c)
 * Callees:
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

double *__fastcall CColorizationColor::ConvertHSBtoRGB(double *a1, double *a2)
{
  double v2; // st6
  double v4; // st7
  double v5; // st5
  int v6; // eax
  double v7; // st4
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  double v12; // rt2
  double v13; // rtt
  double *result; // eax
  double v15; // rt1
  double v16; // rt2
  double v17; // rtt
  double v18; // [esp+24h] [ebp-18h]
  double X; // [esp+2Ch] [ebp-10h]
  double v20; // [esp+34h] [ebp-8h]

  v18 = a2[1];
  v2 = a2[2];
  v4 = v2;
  if ( 0.0 != v18 )
  {
    X = *a2 / 60.0;
    v6 = (int)_o_floor(X);
    v20 = (double)v6;
    v5 = (1.0 - v18) * v2;
    v4 = (1.0 - (X - v20) * v18) * v2;
    v7 = (1.0 - v18 * (1.0 - (X - v20))) * v2;
    if ( v6 )
    {
      v8 = v6 - 1;
      if ( !v8 )
      {
LABEL_10:
        v12 = v5;
        v5 = v4;
        v4 = v12;
LABEL_11:
        v13 = v5;
        v5 = v2;
        v2 = v13;
        goto LABEL_12;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v4 = v7;
        goto LABEL_11;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
            goto LABEL_12;
          v4 = 0.0;
          v2 = 0.0;
          v5 = 0.0;
        }
        else
        {
          v4 = v7;
          v15 = v5;
          v5 = v2;
          v2 = v15;
        }
        goto LABEL_10;
      }
      v16 = v5;
      v5 = v2;
      v2 = v16;
    }
    else
    {
      v4 = v7;
    }
    v17 = v5;
    v5 = v4;
    v4 = v17;
    goto LABEL_12;
  }
  v5 = v2;
LABEL_12:
  result = a1;
  *a1 = v2;
  a1[1] = v5;
  a1[2] = v4;
  return result;
}
