/*
 * XREFs of ?RemoveOperationTile@COperationStatusTile@@UAGJXZ @ 0x69B210F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z.c)
 */

int __stdcall COperationStatusTile::RemoveOperationTile(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((char *)this - 12, 0);
  if ( !*((_DWORD *)this + 29) )
    COperationStatusTile::_SetStateMachineOperationTileEvent((char *)this - 12, 4);
  return 0;
}
