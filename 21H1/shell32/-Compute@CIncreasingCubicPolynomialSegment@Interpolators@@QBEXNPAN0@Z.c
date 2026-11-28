/*
 * XREFs of ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QBEXNPAN0@Z @ 0x69D0ECBB
 * Callers:
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QBENNNN@Z @ 0x69D0EDE1 (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QBENNNN@Z.c)
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AAEJNPAN@Z @ 0x69D0EFB9 (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AAEJNPAN@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Interpolators::CIncreasingCubicPolynomialSegment::Compute(
        Interpolators::CIncreasingCubicPolynomialSegment *this,
        double a2,
        double a3)
{
  double v3; // st5
  double v4; // st4
  double v5; // st3

  v3 = *(double *)this * (a3 * a3);
  v4 = *((double *)this + 1);
  v5 = *((double *)this + 2);
  *(double *)LODWORD(a2) = a3 * a3 * v4 + v3 * a3 + v5 * a3 + *((double *)this + 3);
  *(double *)HIDWORD(a2) = a3 * (v4 + v4) + v3 * 3.0 + v5;
}
