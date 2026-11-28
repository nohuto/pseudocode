/*
 * XREFs of ?Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z @ 0x69B21A53
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B27287 (-_IsVisible@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z @ 0x69B2BB71 (-_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 */

int __thiscall COperationStatusTileRateChart::Update(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned int a8,
        unsigned int a9,
        double *a10)
{
  int v10; // ebx
  bool v13; // [esp+Bh] [ebp-1h] BYREF

  v10 = 0;
  v13 = 0;
  COperationStatusTileRateChart::_UpdateRefreshState(this, a2, a3, a4, a5, a6, a7, a8, (unsigned int)this, &v13, a10);
  if ( v13 )
  {
    COperationStatusTileRateChart::_UpdatingRefresh(this, 1);
  }
  else
  {
    if ( *((_BYTE *)this + 41) || !COperationStatusTileRateChart::_IsVisible(this) )
      return 1;
    COperationStatusTileRateChart::_RefreshCore(this, *((_BYTE *)this + 1965) != 0 ? 2 : 0);
  }
  if ( !v13 )
    return 1;
  return v10;
}
