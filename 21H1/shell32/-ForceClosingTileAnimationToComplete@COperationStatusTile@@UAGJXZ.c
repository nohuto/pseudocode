/*
 * XREFs of ?ForceClosingTileAnimationToComplete@COperationStatusTile@@UAGJXZ @ 0x69B1D360
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 */

int __stdcall COperationStatusTile::ForceClosingTileAnimationToComplete(COperationStatusTile *this)
{
  if ( **((_DWORD **)this + 96) )
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(7);
  return 0;
}
