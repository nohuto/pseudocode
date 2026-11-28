/*
 * XREFs of ?SetToActive@COperationStatusTileRateChart@@QAEXXZ @ 0x69B2181F
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UAEXXZ @ 0x69B1F340 (-OnIndeterminate@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2AC89 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D (-_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 */

void __thiscall COperationStatusTileRateChart::SetToActive(COperationStatusTileRateChart *this)
{
  unsigned int v2; // [esp-4h] [ebp-8h]

  v2 = *((_DWORD *)this + 41);
  *((_BYTE *)this + 97) = 1;
  *((_BYTE *)this + 1964) = 0;
  COperationStatusTileRateChart::_UpdateColors(this, 1, v2);
  COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)this + 848, 0);
  COperationStatusTileRateChart::_RefreshCore(this, *((_BYTE *)this + 1965) != 0 ? 2 : 0);
}
