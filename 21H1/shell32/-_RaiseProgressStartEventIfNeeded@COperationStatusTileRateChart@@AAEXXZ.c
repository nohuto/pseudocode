/*
 * XREFs of ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B29051
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 */

void __thiscall COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded(COperationStatusTileRateChart *this)
{
  if ( !*((_BYTE *)this + 2018)
    && (*((_DWORD *)this + 17) || *((_DWORD *)this + 16))
    && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    *((_BYTE *)this + 2018) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)OperationManager_EnthusiastMode_TileRateChartProgressStart_Info,
        *(_DWORD *)this);
  }
}
