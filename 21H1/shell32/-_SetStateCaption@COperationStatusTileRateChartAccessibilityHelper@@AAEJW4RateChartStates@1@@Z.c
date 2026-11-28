/*
 * XREFs of ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2A91C
 * Callers:
 *     ??0COperationStatusTileRateChartAccessibilityHelper@@QAE@XZ @ 0x69B1B58C (--0COperationStatusTileRateChartAccessibilityHelper@@QAE@XZ.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2AC89 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 */

unsigned int __thiscall COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(int this, int a2)
{
  UINT v2; // edx

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v2 = 33176;
    }
    else if ( a2 == 2 )
    {
      v2 = 33177;
    }
  }
  else
  {
    v2 = 33175;
  }
  return _FormatMessageFromId(v2, (LPWSTR)(this + 48), 0x104u, *(_DWORD *)(this + 32));
}
