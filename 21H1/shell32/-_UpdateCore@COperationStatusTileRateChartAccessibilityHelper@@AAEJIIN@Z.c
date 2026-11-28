/*
 * XREFs of ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z @ 0x69B2B660
 * Callers:
 *     ?Update@COperationStatusTileRateChartAccessibilityHelper@@QAEJIIN@Z @ 0x69B21ADC (-Update@COperationStatusTileRateChartAccessibilityHelper@@QAEJIIN@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?_LastValuesHaveChanged@COperationStatusTileRateChartAccessibilityHelper@@AAE_NIN@Z @ 0x69B27303 (-_LastValuesHaveChanged@COperationStatusTileRateChartAccessibilityHelper@@AAE_NIN@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z @ 0x69B2B49C (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z @ 0x69B2C440 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z.c)
 *     s_ShouldUpdate @ 0x69B2D577 (s_ShouldUpdate.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::_UpdateCore(
        COperationStatusTileRateChartAccessibilityHelper *this,
        unsigned int a2,
        unsigned int a3,
        double a4)
{
  unsigned int v5; // ebx
  int updated; // edi

  v5 = (unsigned __int64)((double)a2 * 100.0 / (double)a3);
  updated = 1;
  if ( COperationStatusTileRateChartAccessibilityHelper::_LastValuesHaveChanged(this, v5, a4) )
  {
    if ( (unsigned __int8)s_ShouldUpdate(*((_DWORD *)this + 6), *((_DWORD *)this + 7), (char *)this + 24) )
    {
      updated = COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption((WCHAR *)this, v5, a4);
      if ( updated >= 0 )
        COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
          this,
          (const unsigned __int16 *)this + 24);
    }
    *((double *)this + 5) = a4;
    *((_DWORD *)this + 8) = v5;
  }
  return updated;
}
