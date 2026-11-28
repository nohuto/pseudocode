/*
 * XREFs of ?ExitInterruptedMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D1DC
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0 (-OnInterruptingComplete@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?ExitInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D1FE (-ExitInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 */

int __thiscall COperationStatusTileRateChart::ExitInterruptedMode(COperationStatusTileRateChart *this)
{
  int v1; // ebx

  if ( !*((_BYTE *)this + 98) )
    return -2147418113;
  v1 = 0;
  *((_BYTE *)this + 98) = 0;
  COperationStatusTileRateChartAccessibilityHelper::ExitInterruptedMode((COperationStatusTileRateChart *)((char *)this + 848));
  return v1;
}
