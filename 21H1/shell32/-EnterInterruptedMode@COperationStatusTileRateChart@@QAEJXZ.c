/*
 * XREFs of ?EnterInterruptedMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D06A
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?EnterInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D098 (-EnterInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 */

int __thiscall COperationStatusTileRateChart::EnterInterruptedMode(COperationStatusTileRateChart *this)
{
  int v2; // edi

  if ( *((_BYTE *)this + 98) )
    return -2147418113;
  v2 = 0;
  *((_BYTE *)this + 98) = 1;
  COperationStatusTileRateChart::_TryStopRefreshing(this);
  COperationStatusTileRateChartAccessibilityHelper::EnterInterruptedMode((COperationStatusTileRateChart *)((char *)this + 848));
  return v2;
}
