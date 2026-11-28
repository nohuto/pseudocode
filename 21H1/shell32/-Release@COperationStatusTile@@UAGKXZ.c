/*
 * XREFs of ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0
 * Callers:
 *     ?Release@COperationStatusTile@@WBA@AGKXZ @ 0x699AD270 (-Release@COperationStatusTile@@WBA@AGKXZ.c)
 *     ?Release@COperationStatusTile@@WBE@AGKXZ @ 0x699AD280 (-Release@COperationStatusTile@@WBE@AGKXZ.c)
 *     ?Release@COperationStatusTile@@WM@AGKXZ @ 0x699AD290 (-Release@COperationStatusTile@@WM@AGKXZ.c)
 *     ??1CAnimationTerminator@COperationStatusTile@@QAE@XZ @ 0x69B1B8C4 (--1CAnimationTerminator@COperationStatusTile@@QAE@XZ.c)
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UAGJXZ @ 0x69B1D3C0 (-ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UAGJXZ.c)
 *     ?OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1E410 (-OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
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
 *     ?UpdateAnimationFrame@COperationStatusTile@@UAGJ_K@Z @ 0x69B21B40 (-UpdateAnimationFrame@COperationStatusTile@@UAGJ_K@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8 (-_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z @ 0x69B28D10 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@1ABU_GUID@@PAPAX@Z @ 0x69B2CF91 (-s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_E.c)
 * Callees:
 *     ??_ECOperationStatusTile@@EAEPAXI@Z @ 0x69B1BE60 (--_ECOperationStatusTile@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall COperationStatusTile::Release(COperationStatusTile *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    COperationStatusTile::`vector deleting destructor'(this, 1);
  return v1;
}
