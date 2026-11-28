/*
 * XREFs of ?SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z @ 0x69B214A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AAE_NXZ @ 0x69B22F82 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AAE_NXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ @ 0x69B2761D (-_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z @ 0x69C37785 (-_EvaluateEvent@CUICommandStateMachine@@AAEXW4TILE_EVENT_TYPE@@@Z.c)
 */

int __stdcall COperationStatusTile::SetMode(int a1, int a2)
{
  int updated; // edi
  COperationStatusTile *v3; // ecx

  *(_DWORD *)(a1 + 100) = a2;
  CUICommandStateMachine::_EvaluateEvent(2);
  updated = COperationStatusTile::_UpdateStatusElements((COperationStatusTile *)(a1 - 12), 0);
  if ( COperationStatusTile::_CheckIfTileShouldUpdate((COperationStatusTile *)(a1 - 12)) )
    COperationStatusTile::_NotifyUpdateProgress(v3);
  return updated;
}
