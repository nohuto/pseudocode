/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D047
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24CB6 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  int result; // eax

  if ( *((_BYTE *)this + 21) )
    return -2147418113;
  result = COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(2);
  if ( result >= 0 )
    *((_BYTE *)this + 21) = 1;
  return result;
}
