/*
 * XREFs of ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B2CE4D
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EAE0 (-OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8 (-_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?s_CreateAggregatedInterruptResponse@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@KH@Z @ 0x69B2CE11 (-s_CreateAggregatedInterruptResponse@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGA.c)
 */

struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *__fastcall ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
        int a1,
        int a2)
{
  struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *result; // eax

  result = ConflictItemTile::s_CreateAggregatedInterruptResponse(a1, a1);
  if ( result )
    **((_DWORD **)result + 1) = a2;
  return result;
}
