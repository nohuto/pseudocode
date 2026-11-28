/*
 * XREFs of ?EnterInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D098
 * Callers:
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D06A (-EnterInterruptedMode@COperationStatusTileRateChart@@QAEJXZ.c)
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24CB6 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::EnterInterruptedMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  int result; // eax

  if ( *((_BYTE *)this + 20) )
    return -2147418113;
  result = COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(1);
  if ( result >= 0 )
    *((_BYTE *)this + 20) = 1;
  return result;
}
