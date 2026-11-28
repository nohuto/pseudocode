/*
 * XREFs of ?_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AAEJPAVElement@DirectUI@@00PAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69C214FC
 * Callers:
 *     ?StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20DED (-StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
        CopyTileAnimationUtils::CTileAnimator *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        struct Interpolators::CTileAnimationInterpolator *a5)
{
  int result; // eax

  result = -2147467259;
  if ( a2 )
  {
    if ( !a3 || !a4 || !a5 )
      return result;
    return 0;
  }
  if ( !a3 && !a4 && !a5 )
    return 0;
  return result;
}
