/*
 * XREFs of ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2AC89
 * Callers:
 *     ?SetToActive@COperationStatusTileRateChart@@QAEXXZ @ 0x69B2181F (-SetToActive@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?SetToError@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21861 (-SetToError@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?SetToIdle@COperationStatusTileRateChart@@QAEXXZ @ 0x69B218BD (-SetToIdle@COperationStatusTileRateChart@@QAEXXZ.c)
 * Callees:
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2A91C (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z @ 0x69B2C440 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AAEJPBG@Z.c)
 */

int __thiscall COperationStatusTileRateChartAccessibilityHelper::_SetToState(int this, int a2)
{
  signed int v3; // edi

  if ( *(_DWORD *)(this + 12) == a2 )
    return -2147024809;
  if ( *(_DWORD *)(this + 16) )
    return -2147418113;
  v3 = COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption(this, a2);
  if ( v3 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (COperationStatusTileRateChartAccessibilityHelper *)this,
      (const unsigned __int16 *)(this + 48));
    *(double *)(this + 40) = 0.0;
    *(_DWORD *)(this + 12) = a2;
  }
  return v3;
}
