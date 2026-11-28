/*
 * XREFs of ?OnPausedCallback@COperationStatusTile@@UAGJXZ @ 0x69B1FB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z.c)
 */

int __stdcall COperationStatusTile::OnPausedCallback(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((char *)this - 12, 2);
  return 0;
}
