/*
 * XREFs of ?EndUpFrontConfirmation@COperationStatusTile@@UAGJXZ @ 0x69B1CEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 */

int __stdcall COperationStatusTile::EndUpFrontConfirmation(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineUserEvent((char *)this - 20, 4);
  return 0;
}
