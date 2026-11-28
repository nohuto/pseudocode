/*
 * XREFs of ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04
 * Callers:
 *     ??_GCTileAnimationManager@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF31 (--_GCTileAnimationManager@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ?GetInterpolators@COperationStatusService@@UAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@PAPAVCTileAnimationInterpolatorSet@3@@Z @ 0x69B1D5E0 (-GetInterpolators@COperationStatusService@@UAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PA.c)
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C203B1 (-ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTI.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAUTILE_ANIMATION_DATA@2@@Z @ 0x69C21053 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAUTILE_ANIMAT.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YGXPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B1AAFF (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YGXPAPAVCTileA.c)
 */

CopyTileAnimationUtils::CTileAnimationInterpolatorSet *__thiscall CopyTileAnimationUtils::CTileAnimationInterpolatorSet::`scalar deleting destructor'(
        CopyTileAnimationUtils::CTileAnimationInterpolatorSet *this,
        unsigned int a2)
{
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((_DWORD *)this + 2);
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((_DWORD *)this + 3);
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((_DWORD *)this + 4);
  operator delete(this);
  return this;
}
