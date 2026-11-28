/*
 * XREFs of ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UAGJPAUIOperationInterrupt@@@Z @ 0x69B1CE20 (-DisplayInterrupt@COperationStatusTile@@UAGJPAUIOperationInterrupt@@@Z.c)
 *     ?OnPausedCallback@COperationStatusTile@@UAGJXZ @ 0x69B1FB70 (-OnPausedCallback@COperationStatusTile@@UAGJXZ.c)
 *     ?OnResumedCallback@COperationStatusTile@@UAGJXZ @ 0x69B1FE10 (-OnResumedCallback@COperationStatusTile@@UAGJXZ.c)
 *     ?RemoveOperationTile@COperationStatusTile@@UAGJXZ @ 0x69B210F0 (-RemoveOperationTile@COperationStatusTile@@UAGJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8 (-_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z @ 0x69B29226 (-_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z @ 0x69C37785 (-_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z.c)
 */

int __thiscall COperationStatusTile::_SetStateMachineOperationTileEvent(int this, int a2)
{
  *(_DWORD *)(this + 104) = a2;
  CUICommandStateMachine::_EvaluateEvent(0);
  return (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 264) + 36))(*(_DWORD *)(this + 264));
}
