/*
 * XREFs of ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AAEJNPAN@Z @ 0x69D0EFB9
 * Callers:
 *     ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EAEJNPAN@Z @ 0x69D0EF10 (-_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EAEJNPAN@Z.c)
 * Callees:
 *     ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QBEXNPAN0@Z @ 0x69D0ECBB (-Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QBEXNPAN0@Z.c)
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QBENNNN@Z @ 0x69D0EDE1 (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QBENNNN@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  Interpolators::CIncreasingCubicPolynomialSegment *v3; // esi
  int v4; // edi
  double v5; // st7
  double *v6; // edx
  double v8; // [esp+8h] [ebp-2Ch]
  char v9; // [esp+24h] [ebp-10h] BYREF
  long double v10; // [esp+2Ch] [ebp-8h] BYREF

  v3 = (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144);
  v4 = -2147467259;
  *((double *)this + 21) = *((double *)this + 12) - *(double *)((char *)&a2 + 4);
  v5 = Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
         (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144),
         *((double *)this + 5),
         *((double *)this + 7),
         *(double *)((char *)&a2 + 4));
  *(double *)LODWORD(a2) = v5;
  HIDWORD(v8) = &v9;
  LODWORD(v8) = &v10;
  Interpolators::CIncreasingCubicPolynomialSegment::Compute(v3, v8, v5);
  if ( fabs(v10) < 0.000001 )
    return 0;
  *v6 = 0.0;
  return v4;
}
