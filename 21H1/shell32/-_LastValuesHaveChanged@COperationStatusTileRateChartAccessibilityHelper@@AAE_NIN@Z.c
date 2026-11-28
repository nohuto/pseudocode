/*
 * XREFs of ?_LastValuesHaveChanged@COperationStatusTileRateChartAccessibilityHelper@@AAE_NIN@Z @ 0x69B27303
 * Callers:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z @ 0x69B2B660 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall COperationStatusTileRateChartAccessibilityHelper::_LastValuesHaveChanged(
        COperationStatusTileRateChartAccessibilityHelper *this,
        unsigned int a2,
        double a3)
{
  return a2 != *((_DWORD *)this + 8) || *((double *)this + 5) != a3;
}
