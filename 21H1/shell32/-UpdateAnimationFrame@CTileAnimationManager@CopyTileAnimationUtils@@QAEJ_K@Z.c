/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20E46
 * Callers:
 *     ?UpdateAnimationFrame@COperationStatusTile@@UAGJ_K@Z @ 0x69B21B40 (-UpdateAnimationFrame@COperationStatusTile@@UAGJ_K@Z.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 *     ?IsAnimationTransitionCompleted@CTileAnimator@CopyTileAnimationUtils@@QBE_N_K@Z @ 0x69C2063E (-IsAnimationTransitionCompleted@CTileAnimator@CopyTileAnimationUtils@@QBE_N_K@Z.c)
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20EBC (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 */

int __thiscall CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        unsigned __int64 a2)
{
  int updated; // ebx

  updated = 0;
  if ( CopyTileAnimationUtils::CTileAnimator::IsAnimationTransitionCompleted(
         *(CopyTileAnimationUtils::CTileAnimator **)this,
         a2)
    || (updated = CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
                    *(CopyTileAnimationUtils::CTileAnimator **)this,
                    a2),
        updated < 0) )
  {
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(
      (int)this,
      (struct DirectUI::Element *)updated,
      this,
      ((updated >> 31) & 1) + 1);
  }
  else
  {
    updated = *((_DWORD *)this + 3);
    (*(void (__thiscall **)(int, _DWORD, int))(*(_DWORD *)updated + 4))(
      updated,
      **((_DWORD **)this + 1),
      *((_DWORD *)this + 1) + 56);
  }
  return updated;
}
