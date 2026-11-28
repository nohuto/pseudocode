/*
 * XREFs of ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___::DoInvoke @ 0x69B1CE70 (DirectUI--SimpleTimer--InvokeHelper__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___--DoInvoke.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D06A (-EnterInterruptedMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D15F (-ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?SetToError@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21861 (-SetToError@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?SetToIdle@COperationStatusTileRateChart@@QAEXXZ @ 0x69B218BD (-SetToIdle@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B22273 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B377 (-_Uninitialize@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall COperationStatusTileRateChart::_TryStopRefreshing(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer *v1; // ecx
  bool result; // al

  v1 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 500);
  result = 1;
  if ( *(_DWORD *)v1 )
    return DirectUI::SimpleTimer::Stop(v1);
  return result;
}
