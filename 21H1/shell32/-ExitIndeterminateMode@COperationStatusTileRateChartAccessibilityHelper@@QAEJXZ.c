/*
 * XREFs of ?ExitIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D1B9
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D15F (-ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 * Callees:
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::ExitIndeterminateMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  int result; // eax

  if ( !*((_BYTE *)this + 21) )
    return -2147418113;
  result = COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore(2);
  if ( result >= 0 )
    *((_BYTE *)this + 21) = 0;
  return result;
}
