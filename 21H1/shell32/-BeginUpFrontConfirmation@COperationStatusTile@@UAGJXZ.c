/*
 * XREFs of ?BeginUpFrontConfirmation@COperationStatusTile@@UAGJXZ @ 0x69B1C320
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 */

int __stdcall COperationStatusTile::BeginUpFrontConfirmation(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineUserEvent((char *)this - 20, 3);
  return 0;
}
