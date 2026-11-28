/*
 * XREFs of ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B2C478
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24CB6 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B24FA6 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(
        DirectUI::Element **this,
        int a2)
{
  DirectUI::Element *v3; // ecx
  int AccState; // eax
  unsigned int v6; // eax

  v3 = *this;
  if ( !v3 )
    return -2147418113;
  AccState = DirectUI::Element::GetAccState(v3);
  if ( a2 == 2 )
    v6 = AccState | 0x2000;
  else
    v6 = AccState & 0xFFFFDFFF;
  return DirectUI::Element::SetAccState(*this, v6);
}
