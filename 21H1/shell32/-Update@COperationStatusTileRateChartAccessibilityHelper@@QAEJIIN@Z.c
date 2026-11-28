/*
 * XREFs of ?Update@COperationStatusTileRateChartAccessibilityHelper@@QAEJIIN@Z @ 0x69B21ADC
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z @ 0x69B2B784 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z.c)
 * Callees:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z @ 0x69B2B660 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::Update(
        COperationStatusTileRateChartAccessibilityHelper *this,
        unsigned int a2,
        unsigned int a3,
        double a4)
{
  if ( a2 > a3 || !a3 || a4 < 0.0 )
    return -2147024809;
  if ( *(_DWORD *)this && *((_DWORD *)this + 1) && !*((_DWORD *)this + 3) && *((_DWORD *)this + 2) )
    return COperationStatusTileRateChartAccessibilityHelper::_UpdateCore(this, a2, a3, a4);
  return -2147418113;
}
