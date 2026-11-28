/*
 * XREFs of ?_IsInUpdatingState@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B26F63
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z @ 0x69B2BB71 (-_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall COperationStatusTileRateChart::_IsInUpdatingState(COperationStatusTileRateChart *this)
{
  return *((_BYTE *)this + 97) && !*((_BYTE *)this + 98) && !*((_BYTE *)this + 1965);
}
