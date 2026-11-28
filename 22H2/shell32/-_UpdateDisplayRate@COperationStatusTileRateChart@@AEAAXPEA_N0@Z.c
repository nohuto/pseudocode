/*
 * XREFs of ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x180338B24
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18033A48C (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?Update@COperationStatusTileRateChartAccessibilityHelper@@QEAAJIIN@Z @ 0x18032B734 (-Update@COperationStatusTileRateChartAccessibilityHelper@@QEAAJIIN@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x18032F418 (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z.c)
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z @ 0x1803392EC (-_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x18033A3A8 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateDisplayRate(
        COperationStatusTileRateChart *this,
        bool *a2,
        bool *a3)
{
  double v3; // xmm1_8
  double v7; // xmm1_8
  double updated; // xmm0_8
  double v9; // xmm1_8

  v3 = *((double *)this + 16);
  *a2 = 0;
  *a3 = 0;
  if ( v3 > 0.0 )
  {
    COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded((CPhysicsSmoother **)this, v3);
    v7 = *((double *)this + 16);
    *((_QWORD *)this + 18) = *((_QWORD *)this + 17);
    updated = COperationStatusTileRateChart::_UpdateWaterlineState(this, v7);
    v9 = *((double *)this + 18);
    *((double *)this + 17) = updated;
    *a2 = v9 != updated;
    COperationStatusTileRateChart::_UpdateRescalingState(this, a3);
    COperationStatusTileRateChartAccessibilityHelper::Update(
      (COperationStatusTileRateChart *)((char *)this + 880),
      *((_DWORD *)this + 28),
      *((_DWORD *)this + 29),
      *((double *)this + 17));
  }
}
