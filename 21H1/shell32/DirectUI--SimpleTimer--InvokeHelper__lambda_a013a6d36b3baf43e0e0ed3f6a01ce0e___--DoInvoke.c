/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___::DoInvoke @ 0x69B1CE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B27287 (-_IsVisible@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 */

void __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___::DoInvoke(_DWORD *this)
{
  COperationStatusTileRateChart *v1; // esi

  v1 = (COperationStatusTileRateChart *)this[1];
  if ( *((_BYTE *)v1 + 1965) )
  {
    if ( COperationStatusTileRateChart::_IsVisible(v1) )
      COperationStatusTileRateChart::_RefreshCore(v1, 2);
    COperationStatusTileRateChart::_AdjustIndeterminateRefreshTimeoutIfNeeded(v1);
  }
  else
  {
    COperationStatusTileRateChart::_TryStopRefreshing(v1);
  }
}
