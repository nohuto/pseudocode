/*
 * XREFs of ?OnResumedCallback@COperationStatusTile@@UAGJXZ @ 0x69B1FE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z.c)
 */

int __stdcall COperationStatusTile::OnResumedCallback(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((char *)this - 12, 3);
  return 0;
}
