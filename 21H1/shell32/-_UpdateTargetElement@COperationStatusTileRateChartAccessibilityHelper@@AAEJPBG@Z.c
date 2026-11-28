/*
 * XREFs of ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z @ 0x69B2C440
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24CB6 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2AC89 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z.c)
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z @ 0x69B2B660 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
        DirectUI::Element **this,
        const unsigned __int16 *a2)
{
  DirectUI::Element *v3; // ecx
  int v4; // esi

  v3 = *this;
  if ( !v3 )
    return -2147418113;
  v4 = DirectUI::Element::SetAccName(v3, a2);
  if ( v4 >= 0 )
    DirectUI::Element::SetAccValue(*this, a2);
  return v4;
}
