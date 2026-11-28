/*
 * XREFs of ?_CalculateInterpolationValue@CLinearInterpolator@Interpolators@@EAEJNPAN@Z @ 0x69D0EF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall Interpolators::CLinearInterpolator::_CalculateInterpolationValue(
        Interpolators::CLinearInterpolator *this,
        double a2,
        double *a3)
{
  *a3 = 0.0;
  *a3 = *((double *)this + 1)
      + (*((double *)this + 2) - *((double *)this + 1)) / *((double *)this + 4) * (a2 - *((double *)this + 3));
  return 0;
}
