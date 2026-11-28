/*
 * XREFs of ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995
 * Callers:
 *     ?AutoPauseOperation@COperationStatusTile@@UAGJXZ @ 0x69B1C2E0 (-AutoPauseOperation@COperationStatusTile@@UAGJXZ.c)
 *     ?BeginUpFrontConfirmation@COperationStatusTile@@UAGJXZ @ 0x69B1C320 (-BeginUpFrontConfirmation@COperationStatusTile@@UAGJXZ.c)
 *     ?EndUpFrontConfirmation@COperationStatusTile@@UAGJXZ @ 0x69B1CEE0 (-EndUpFrontConfirmation@COperationStatusTile@@UAGJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8 (-_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AAEXXZ @ 0x69B24CFA (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AAEXXZ.c)
 *     ?_EvaluateSingleResponseForStateMachine@COperationStatusTile@@AAEXW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B24D37 (-_EvaluateSingleResponseForStateMachine@COperationStatusTile@@AAEXW4OPERATION_INTERRUPT_RESPONSE.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z @ 0x69C37785 (-_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetUserEvent@CUIDisplayStateMachine@@QAEXW4USER_CLICK@@@Z @ 0x69C613D7 (-SetUserEvent@CUIDisplayStateMachine@@QAEXW4USER_CLICK@@@Z.c)
 */

int __thiscall COperationStatusTile::_SetStateMachineUserEvent(int this, int a2)
{
  *(_DWORD *)(this + 108) = a2;
  CUIDisplayStateMachine::SetUserEvent(this + 128, a2);
  CUICommandStateMachine::_EvaluateEvent(1);
  return (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 264) + 36))(*(_DWORD *)(this + 264));
}
