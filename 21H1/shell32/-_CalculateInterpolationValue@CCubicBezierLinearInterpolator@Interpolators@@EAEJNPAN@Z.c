/*
 * XREFs of ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EAEJNPAN@Z @ 0x69D0EF10
 * Callers:
 *     <none>
 * Callees:
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AAEJNPAN@Z @ 0x69D0EFB9 (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AAEJNPAN@Z.c)
 */

int __thiscall Interpolators::CCubicBezierLinearInterpolator::_CalculateInterpolationValue(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  int v4; // edi
  double v5; // st7
  _BYTE v7[12]; // [esp-4h] [ebp-24h]
  double v8; // [esp+18h] [ebp-8h] BYREF

  *a3 = 0.0;
  v4 = -2147467259;
  *(double *)&v7[4] = (a2 - *((double *)this + 3)) / *((double *)this + 4);
  *(_DWORD *)v7 = &v8;
  if ( Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(this, *(double *)v7, *(double **)&v7[8]) >= 0 )
  {
    v4 = 0;
    v5 = v8 * *((double *)this + 15)
       + v8 * v8 * *((double *)this + 14)
       + *((double *)this + 13) * v8 * (v8 * v8)
       + *((double *)this + 16);
    *a3 = v5 * *((double *)this + 2) + (1.0 - v5) * *((double *)this + 1);
  }
  return v4;
}
