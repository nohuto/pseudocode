/*
 * XREFs of ?DisplayInterrupt@COperationStatusTile@@UAGJPAUIOperationInterrupt@@@Z @ 0x69B1CE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@DirectUI@@@Z @ 0x69B235E5 (-_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@Direc.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z.c)
 */

int __stdcall COperationStatusTile::DisplayInterrupt(struct DirectUI::Element **this, struct IOperationInterrupt *a2)
{
  int ElementForInterrupt; // esi

  ElementForInterrupt = COperationStatusTile::_CreateElementForInterrupt(
                          (COperationStatusTile *)(this - 3),
                          a2,
                          this + 64);
  if ( ElementForInterrupt >= 0 )
    COperationStatusTile::_SetStateMachineOperationTileEvent(this - 3, 1);
  return ElementForInterrupt;
}
