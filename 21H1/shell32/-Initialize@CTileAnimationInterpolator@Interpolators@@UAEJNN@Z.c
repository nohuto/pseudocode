/*
 * XREFs of ?Initialize@CTileAnimationInterpolator@Interpolators@@UAEJNN@Z @ 0x69974560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall Interpolators::CTileAnimationInterpolator::Initialize(
        Interpolators::CTileAnimationInterpolator *this,
        double a2,
        double a3)
{
  int result; // eax

  result = 0;
  *((double *)this + 1) = a2;
  *((double *)this + 2) = a3;
  return result;
}
