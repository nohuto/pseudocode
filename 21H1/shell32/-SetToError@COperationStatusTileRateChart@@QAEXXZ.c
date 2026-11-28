/*
 * XREFs of ?SetToError@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21861
 * Callers:
 *     ?OnError@COperationStatusTile@@UAEXXZ @ 0x69B1EA80 (-OnError@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2AC89 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D (-_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 */

void __thiscall COperationStatusTileRateChart::SetToError(COperationStatusTileRateChart *this)
{
  unsigned int v2; // [esp-4h] [ebp-8h]

  v2 = *((_DWORD *)this + 41);
  *((_BYTE *)this + 97) = 0;
  *((_BYTE *)this + 1964) = 1;
  COperationStatusTileRateChart::_UpdateColors(this, 3, v2);
  COperationStatusTileRateChart::_TryStopRefreshing(this);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)this + 848, 2);
  COperationStatusTileRateChart::_RefreshCore(this, *((_BYTE *)this + 1965) != 0 ? 2 : 0);
}
