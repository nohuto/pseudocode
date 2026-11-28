/*
 * XREFs of ?StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20DED
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTI.c)
 * Callees:
 *     ?_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AAEJPAVElement@DirectUI@@00PAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69C214FC (-_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AAEJPAVElement@DirectUI@@00PAV.c)
 */

int __thiscall CopyTileAnimationUtils::CTileAnimator::StartAnimation(
        CopyTileAnimationUtils::CTileAnimator **this,
        unsigned __int64 a2)
{
  int v2; // edx
  struct DirectUI::Element **v3; // ecx
  int v4; // ecx
  int v5; // edx

  if ( CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
         *this,
         *((struct DirectUI::Element **)*this + 1),
         *((struct DirectUI::Element **)*this + 3),
         *((struct DirectUI::Element **)*this + 4),
         *(struct Interpolators::CTileAnimationInterpolator **)(*((_DWORD *)*this + 18) + 8)) < 0 )
    return -2147467259;
  if ( CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
         (CopyTileAnimationUtils::CTileAnimator *)v3,
         v3[2],
         v3[5],
         v3[6],
         *(struct Interpolators::CTileAnimationInterpolator **)(v2 + 12)) < 0 )
    return -2147467259;
  v5 = 0;
  if ( !*(_DWORD *)(v4 + 32) && !*(_DWORD *)(v4 + 40) )
    return -2147467259;
  *(_QWORD *)(v4 + 48) = a2;
  return v5;
}
