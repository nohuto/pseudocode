/*
 * XREFs of ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24CB6
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D047 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D098 (-EnterInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 * Callees:
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AAE?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x69B250F7 (-_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AAE-AW4RateChartModeFlags@1@W4R.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B2A566 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z @ 0x69B2C440 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z.c)
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B2C478 (-_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateC.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(int this, int a2)
{
  int v3; // edi

  v3 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption(a2);
  if ( v3 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (COperationStatusTileRateChartAccessibilityHelper *)this,
      (const unsigned __int16 *)(this + 48));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(this, a2);
    *(_DWORD *)(this + 16) |= COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(a2);
    *(double *)(this + 40) = 0.0;
  }
  return v3;
}
