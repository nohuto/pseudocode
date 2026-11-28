/*
 * XREFs of ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AAE?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x69B250F7
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24CB6 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(int a1)
{
  int v1; // ecx

  v1 = 0;
  if ( a1 == 1 )
    return 1;
  if ( a1 == 2 )
    return 2;
  return v1;
}
