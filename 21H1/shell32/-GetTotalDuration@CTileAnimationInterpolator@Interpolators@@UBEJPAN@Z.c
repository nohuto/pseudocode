/*
 * XREFs of ?GetTotalDuration@CTileAnimationInterpolator@Interpolators@@UBEJPAN@Z @ 0x69974540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall Interpolators::CTileAnimationInterpolator::GetTotalDuration(
        Interpolators::CTileAnimationInterpolator *this,
        double *a2)
{
  *a2 = *((double *)this + 4) + *((double *)this + 3);
  return 0;
}
