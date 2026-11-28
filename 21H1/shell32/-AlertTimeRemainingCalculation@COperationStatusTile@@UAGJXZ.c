/*
 * XREFs of ?AlertTimeRemainingCalculation@COperationStatusTile@@UAGJXZ @ 0x69B1C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z @ 0x69B22367 (-_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z.c)
 */

int __stdcall COperationStatusTile::AlertTimeRemainingCalculation(COperationStatusTile *this)
{
  COperationStatusTileProgressTimer::_AlertTimer(*((_DWORD *)this + 21), 0);
  return 0;
}
