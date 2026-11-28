/*
 * XREFs of ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QBENNNN@Z @ 0x69D0EDE1
 * Callers:
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AAEJNPAN@Z @ 0x69D0EFB9 (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AAEJNPAN@Z.c)
 * Callees:
 *     ??$InRange@NNN@@YG_NNNN@Z @ 0x69D0EBA8 (--$InRange@NNN@@YG_NNNN@Z.c)
 *     ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QBEXNPAN0@Z @ 0x69D0ECBB (-Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QBEXNPAN0@Z.c)
 */

double __thiscall Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
        Interpolators::CIncreasingCubicPolynomialSegment *this,
        double a2,
        double a3,
        double a4)
{
  double result; // st7
  int v5; // esi
  char v6; // bl
  long double v8; // st6
  double v9; // st3
  double v10; // st2
  double v11; // st6
  double v12; // st7
  bool v13; // c0
  double v14; // [esp+8h] [ebp-44h]
  long double v15; // [esp+24h] [ebp-28h] BYREF
  long double v16; // [esp+2Ch] [ebp-20h] BYREF
  double v17; // [esp+34h] [ebp-18h]
  double v18; // [esp+3Ch] [ebp-10h]
  double v19; // [esp+44h] [ebp-8h]

  result = a4;
  v19 = a4;
  v17 = a3;
  v18 = a2;
  v5 = 0;
  v6 = 1;
  if ( a3 - a2 > 0.000001 )
  {
    while ( 1 )
    {
      if ( v5 >= 100 || !v6 )
        return result;
      HIDWORD(v14) = &v15;
      LODWORD(v14) = &v16;
      Interpolators::CIncreasingCubicPolynomialSegment::Compute(this, v14, result);
      v8 = fabs(v16);
      if ( v8 < 0.000001 )
        break;
      v9 = v19;
      if ( v16 <= 0.0 )
      {
        v18 = v19;
        v10 = v19;
        v9 = v17;
      }
      else
      {
        v17 = v19;
        v10 = v18;
      }
      if ( fabs(v15) > 0.000001 * v8 )
      {
        v19 = v19 - v16 / v15;
        if ( InRange<double,double,double>(v19, v10, v9) )
          goto LABEL_14;
        v12 = v18;
        v11 = (v18 + v17) * 0.5;
      }
      else
      {
        v11 = (v9 + v10) * 0.5;
        v12 = v10;
      }
      v19 = v11;
LABEL_15:
      ++v5;
      v13 = v17 - v12 > 0.000001;
      result = v11;
      if ( !v13 )
        return result;
    }
    v6 = 0;
LABEL_14:
    v11 = v19;
    v12 = v18;
    goto LABEL_15;
  }
  return result;
}
