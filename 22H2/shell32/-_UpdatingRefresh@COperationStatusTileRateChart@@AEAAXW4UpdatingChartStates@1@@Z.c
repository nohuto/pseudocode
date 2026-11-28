/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18033A48C
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___::DoInvoke @ 0x180324E20 (DirectUI--SimpleTimer--InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x18032B678 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 * Callees:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x180330FAC (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803328EC (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180332D30 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x180335628 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x180335670 (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x180335698 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180335864 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x180335FD4 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x180336090 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180338320 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803385CC (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x180338B24 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x180338D58 (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4Res.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x180338F48 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 */

char __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  bool v4; // di
  signed int v5; // ebp
  double v6; // xmm2_8
  int v7; // r8d
  unsigned __int8 v8; // si
  _QWORD *v9; // rax
  COperationStatusTileRateChart *v10; // rcx
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  bool v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v12, &v13);
  v4 = v12;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( (int)COperationStatusTileRateChart::_RollbackSeries(
                (COperationStatusTileRateChart *)a1,
                *(_DWORD *)(a1 + 76),
                *(_DWORD *)(a1 + 72)) < 0 )
      goto LABEL_13;
    v5 = *(_DWORD *)(a1 + 76) - 1;
    if ( (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v5) < 0 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 72) = v5;
  }
  v6 = *(double *)(a1 + 2104);
  if ( v13 || v6 > *(double *)(a1 + 56) )
  {
    COperationStatusTileRateChart::_IncreaseScale(a1, 1, v6);
    v7 = 1;
    a2 = 1;
    v4 = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(a1, a2, v7) >= 0 )
    COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(a1, a2);
  if ( a2 != 1 )
  {
    v8 = 0;
    if ( !v4 )
      goto LABEL_20;
    goto LABEL_15;
  }
LABEL_13:
  v8 = 1;
LABEL_15:
  if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
  {
    COperationStatusTileRateChart::_RefreshCore((HWND *)a1, v8 ^ 1);
    if ( v8 )
    {
      COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
      if ( v13 )
        COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
      COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
    }
  }
LABEL_20:
  v9 = *(_QWORD **)(a1 + 2056);
  if ( *v9 )
  {
    if ( !v4
      || (LOBYTE(v9) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1), !(_BYTE)v9) )
    {
      LOBYTE(v9) = COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)a1);
    }
  }
  else if ( v4 )
  {
    LOBYTE(v9) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1);
    if ( (_BYTE)v9 )
      LOBYTE(v9) = COperationStatusTileRateChart::_StartUpdatingRefresh(v10);
  }
  return (char)v9;
}
