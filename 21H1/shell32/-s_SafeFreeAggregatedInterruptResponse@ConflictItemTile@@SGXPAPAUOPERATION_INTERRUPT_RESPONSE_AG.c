/*
 * XREFs of ?s_SafeFreeAggregatedInterruptResponse@ConflictItemTile@@SGXPAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69B2D50F
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0 (-OnInterruptingComplete@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall ConflictItemTile::s_SafeFreeAggregatedInterruptResponse(LPVOID *this)
{
  if ( *this )
  {
    CoTaskMemFree(*((LPVOID *)*this + 1));
    CoTaskMemFree(*this);
    *this = 0;
  }
}
