/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1E410
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B24D5A (-_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUti.c)
 *     _McTemplateU0qqq_EtwEventWriteTransfer@20 @ 0x69B2D604 (_McTemplateU0qqq_EtwEventWriteTransfer@20.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJXZ @ 0x69C6142A (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QAEJXZ.c)
 */

unsigned int __thiscall COperationStatusTile::OnAnimationTerminated(int this, int a2, int a3)
{
  _InterlockedIncrement((volatile signed __int32 *)(this + 24));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qqq_EtwEventWriteTransfer(*(_DWORD *)(this + 396), a2, *(_DWORD *)(a3 + 12));
  if ( *(_DWORD *)(a3 + 12) != 8 && *(_DWORD *)(a3 + 12) != 9 )
    COperationStatusTile::_ExecuteCompleteAnimation(this - 8, a2, a3);
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(this + 120));
  if ( *(_DWORD *)(a3 + 12) == 3 )
    (*(void (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 256) + 32))(
      *(_DWORD *)(this + 256),
      this != 8 ? this + 4 : 0);
  return COperationStatusTile::Release((COperationStatusTile *)(this - 8));
}
