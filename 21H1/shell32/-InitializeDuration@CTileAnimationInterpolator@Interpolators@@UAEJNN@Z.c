/*
 * XREFs of ?InitializeDuration@CTileAnimationInterpolator@Interpolators@@UAEJNN@Z @ 0x69D0ED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall Interpolators::CTileAnimationInterpolator::InitializeDuration(
        Interpolators::CTileAnimationInterpolator *this,
        double a2,
        double a3)
{
  int v3; // edx
  double v4; // st7

  v3 = -2147024809;
  if ( a3 > 0.000001 )
  {
    if ( a2 <= 0.000001 )
    {
      v4 = 0.0;
      if ( fabs(a2 - 0.0) >= 0.000001 )
        return v3;
    }
    else
    {
      v4 = a2;
    }
    v3 = 0;
    *((double *)this + 3) = v4;
    *((double *)this + 4) = a3;
  }
  return v3;
}
