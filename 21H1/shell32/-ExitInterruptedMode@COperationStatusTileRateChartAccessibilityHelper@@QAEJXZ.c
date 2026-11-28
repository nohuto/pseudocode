/*
 * XREFs of ?ExitInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D1FE
 * Callers:
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D1DC (-ExitInterruptedMode@COperationStatusTileRateChart@@QAEJXZ.c)
 * Callees:
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::ExitInterruptedMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  int result; // eax

  if ( !*((_BYTE *)this + 20) )
    return -2147418113;
  result = COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore(1);
  if ( result >= 0 )
    *((_BYTE *)this + 20) = 0;
  return result;
}
