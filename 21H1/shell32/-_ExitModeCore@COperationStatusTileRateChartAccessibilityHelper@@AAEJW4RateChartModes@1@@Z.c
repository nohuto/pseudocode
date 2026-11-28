/*
 * XREFs of ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D1B9 (-ExitIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 *     ?ExitInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D1FE (-ExitInterruptedMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 * Callees:
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AAE?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x69B250F7 (-_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AAE-AW4RateChartModeFlags@1@W4R.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B2A566 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2A91C (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z @ 0x69B2C440 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z.c)
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B2C478 (-_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateC.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore(int this, int a2)
{
  int v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // ebx
  int v8; // [esp+Ch] [ebp-4h]

  v3 = 0;
  *(_DWORD *)(this + 16) &= ~COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(a2);
  v4 = *(_DWORD *)(this + 16);
  v8 = v4;
  if ( v4 )
  {
    if ( (v4 & 2) != 0 )
      v3 = 2;
    else
      v3 = (v4 & 1) != 0;
    v5 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption(v3);
  }
  else
  {
    v5 = COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(this, *(_DWORD *)(this + 12));
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (COperationStatusTileRateChartAccessibilityHelper *)this,
      (const unsigned __int16 *)(this + 48));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(this, v3);
    *(double *)(this + 40) = 0.0;
    *(_DWORD *)(this + 16) = v8;
  }
  return v6;
}
