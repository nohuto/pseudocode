/*
 * XREFs of ?ConvertRGBtoHSB@CColorizationColor@@CG?BVCHSBColor@@ABVCRGBColor@@@Z @ 0x69D0296C
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AAEXXZ @ 0x69C8DDD9 (-_ConstrainHSB@CAutoColorization@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

double *__fastcall CColorizationColor::ConvertRGBtoHSB(double *a1, double *a2)
{
  double v2; // st6
  double v3; // st5
  double v4; // st7
  double v5; // st4
  double v6; // st4
  double v7; // rt1
  double v8; // st4
  double v9; // st5
  double v10; // st3
  double v11; // st3
  double v12; // st5
  double v13; // st1
  double v14; // st4
  double v15; // st2
  double v16; // st6
  double v17; // rt0
  double v18; // st3
  double v19; // st7
  double v20; // st5
  double v21; // rt1
  double v22; // st1
  double v23; // st6
  double v24; // rt0
  double v25; // st4
  double v26; // st5
  double v27; // st4
  double v28; // rt0
  double v29; // rt1
  double v30; // st4
  double v31; // st5
  double v32; // st4
  bool v33; // c0
  double v34; // st6
  double *result; // eax
  double v36; // st2
  double v37; // rtt
  double v38; // st4

  v2 = a2[1];
  v3 = *a2;
  v4 = a2[2];
  if ( v3 >= v2 )
    v5 = v2;
  else
    v5 = v3;
  if ( v5 >= v4 )
  {
    v6 = v4;
  }
  else if ( v3 >= v2 )
  {
    v6 = v2;
  }
  else
  {
    v6 = v3;
  }
  v7 = v6;
  v8 = v3;
  v9 = v7;
  if ( v8 <= v2 )
    v10 = v2;
  else
    v10 = v8;
  if ( v10 <= v4 )
  {
    v11 = v4;
  }
  else if ( v8 <= v2 )
  {
    v11 = v2;
  }
  else
  {
    v11 = v8;
  }
  v12 = v11 - v9;
  if ( 0.0 == v11 || 0.0 == v12 )
  {
    v16 = 0.0;
    v19 = v11;
    v26 = 0.0;
    v27 = 0.0;
  }
  else
  {
    v13 = v8;
    v14 = v12 / v11;
    if ( v13 == v11 )
    {
      v15 = v2;
      v16 = 0.0;
      v17 = v11;
      v18 = v15 - v4;
      v19 = v17;
      v20 = v18 / v12;
      goto LABEL_24;
    }
    v21 = v13;
    v22 = v2;
    v23 = v21;
    if ( v22 == v11 )
    {
      v24 = v14;
      v25 = (v4 - v23) / v12;
      v26 = v24;
      v19 = v11;
      v27 = v25 + 2.0;
      v16 = 0.0;
    }
    else
    {
      v36 = v23;
      v16 = 0.0;
      v19 = v11;
      v37 = v14;
      v38 = (v36 - v22) / v12;
      v26 = v37;
      v27 = v38 + 4.0;
    }
  }
  v28 = v27;
  v14 = v26;
  v20 = v28;
LABEL_24:
  v29 = v14;
  v30 = v20;
  v31 = v29;
  v32 = v30 * 60.0;
  v33 = v32 < v16;
  v34 = v32;
  if ( v33 )
    v34 = v32 + 360.0;
  result = a1;
  *a1 = v34;
  a1[1] = v31;
  a1[2] = v19;
  return result;
}
