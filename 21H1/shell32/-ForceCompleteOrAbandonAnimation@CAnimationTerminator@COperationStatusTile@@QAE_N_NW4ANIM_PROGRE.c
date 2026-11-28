/*
 * XREFs of ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380
 * Callers:
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UAGJXZ @ 0x69B1D3C0 (-ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UAGJXZ.c)
 *     ?OnCancelled@COperationStatusTile@@UAEXXZ @ 0x69B1E4A0 (-OnCancelled@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E540 (-OnCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E630 (-OnCommandCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UAEXXZ @ 0x69B1E6A0 (-OnCommandPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UAEXXZ @ 0x69B1E710 (-OnCommandResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UAEXXZ @ 0x69B1E790 (-OnCompleted@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDisplay@COperationStatusTile@@UAEXXZ @ 0x69B1E970 (-OnDisplay@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDone@COperationStatusTile@@UAEXXZ @ 0x69B1E9C0 (-OnDone@COperationStatusTile@@UAEXXZ.c)
 *     ?OnError@COperationStatusTile@@UAEXXZ @ 0x69B1EA80 (-OnError@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnHidden@COperationStatusTile@@UAEXXZ @ 0x69B1F1F0 (-OnHidden@COperationStatusTile@@UAEXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UAEXXZ @ 0x69B1F340 (-OnIndeterminate@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0 (-OnInterruptingComplete@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UAEXXZ @ 0x69B1FB90 (-OnPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UAEXXZ @ 0x69B1FE30 (-OnResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1FEB0 (-OnResumingComplete@COperationStatusTile@@UAEXXZ.c)
 *     ?OnUpFrontConfirming@COperationStatusTile@@UAEXXZ @ 0x69B1FF40 (-OnUpFrontConfirming@COperationStatusTile@@UAEXXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8 (-_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z @ 0x69B28D10 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 */

char __thiscall COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(void *this, int a2, int a3)
{
  int v3; // ebx
  _DWORD *v4; // ecx
  int *v5; // eax

  v3 = 0;
  v4 = *(_DWORD **)(*(_DWORD *)this + 396);
  if ( *v4 )
  {
    v5 = (int *)v4[1];
    if ( v5 )
      v3 = *v5;
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(a3);
    LOBYTE(v3) = v3 == 1;
  }
  return v3;
}
