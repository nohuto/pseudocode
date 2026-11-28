/*
 * XREFs of ?_EvaluateSingleResponseForStateMachine@COperationStatusTile@@AAEXW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B24D37
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 */

int __thiscall COperationStatusTile::_EvaluateSingleResponseForStateMachine(void *this, int a2)
{
  int v2; // eax

  if ( a2 == 4 || a2 == 8 )
    v2 = 1;
  else
    v2 = 2;
  return COperationStatusTile::_SetStateMachineUserEvent(this, v2);
}
