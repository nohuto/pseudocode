/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_6941fc2d1d1dc6ca7f95217b50d47017___::DoInvoke @ 0x69B1CE60 (DirectUI--SimpleTimer--InvokeHelper__lambda_6941fc2d1d1dc6ca7f95217b50d47017___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z @ 0x69B21A53 (-Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z.c)
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B26F63 (-_IsInUpdatingState@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B27287 (-_IsVisible@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B29051 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_RescaleIfNeeded@COperationStatusTileRateChart@@AAEXW4StartRescalingStates@1@PA_N@Z @ 0x69B29692 (-_RescaleIfNeeded@COperationStatusTileRateChart@@AAEXW4StartRescalingStates@1@PA_N@Z.c)
 *     ?_RollbackIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B29851 (-_RollbackIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B12F (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z @ 0x69B2B784 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x69B2B94E (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@W4Resc.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B2BAD7 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z.c)
 */

char __thiscall COperationStatusTileRateChart::_UpdatingRefresh(COperationStatusTileRateChart *this, int a2)
{
  bool v3; // bl
  int v4; // edi
  int v5; // eax
  bool v6; // bh
  int v7; // eax
  int v8; // ecx
  _DWORD *v9; // eax
  COperationStatusTileRateChart *v10; // ecx
  bool v12; // [esp+Eh] [ebp-2h] BYREF
  bool v13; // [esp+Fh] [ebp-1h] BYREF

  v12 = 0;
  v13 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate(this, &v12, &v13);
  v3 = v12;
  v4 = a2;
  v5 = COperationStatusTileRateChart::_RollbackIfNeeded((int)this, a2);
  v6 = v13;
  if ( v5 >= 0 )
  {
    COperationStatusTileRateChart::_RescaleIfNeeded((int)this, (int)this, v13, &v13);
    v7 = 0;
    if ( v13 )
    {
      v3 = 1;
      v4 = 1;
      v7 = 1;
    }
    if ( COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded((int)this, v4, v7) >= 0 )
      COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded((int)this, v4);
  }
  if ( v4 == 1 || v3 )
  {
    if ( COperationStatusTileRateChart::_IsVisible(this) )
    {
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, v4 != 1);
      if ( v4 == 1 )
      {
        COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded(this);
        if ( v6 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            goto LABEL_15;
          McTemplateU0q_EtwEventWriteTransfer(
            v8,
            (const EVENT_DESCRIPTOR *)OperationManager_EnthusiastMode_TileRateChartRescale_Info,
            *(_DWORD *)this);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            v8,
            (const EVENT_DESCRIPTOR *)OperationManager_EnthusiastMode_TileRateChartUpdate_Info,
            *(_DWORD *)this);
      }
    }
  }
LABEL_15:
  v9 = (_DWORD *)*((_DWORD *)this + 500);
  if ( *v9 )
  {
    if ( !v3 || (LOBYTE(v9) = COperationStatusTileRateChart::_IsInUpdatingState(this), !(_BYTE)v9) )
      LOBYTE(v9) = COperationStatusTileRateChart::_TryStopRefreshing(this);
  }
  else if ( v3 )
  {
    LOBYTE(v9) = COperationStatusTileRateChart::_IsInUpdatingState(this);
    if ( (_BYTE)v9 )
      LOBYTE(v9) = COperationStatusTileRateChart::_StartUpdatingRefresh(v10);
  }
  return (char)v9;
}
