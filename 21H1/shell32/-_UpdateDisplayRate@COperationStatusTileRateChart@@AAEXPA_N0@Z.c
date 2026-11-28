/*
 * XREFs of ?_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z @ 0x69B2B784
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?Update@COperationStatusTileRateChartAccessibilityHelper@@QAEJIIN@Z @ 0x69B21ADC (-Update@COperationStatusTileRateChartAccessibilityHelper@@QAEJIIN@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AAEXN@Z @ 0x69B2487F (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AAEXN@Z.c)
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AAEXPA_N@Z @ 0x69B2BE02 (-_UpdateRescalingState@COperationStatusTileRateChart@@AAEXPA_N@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z @ 0x69B2CC02 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_UpdateDisplayRate(
        COperationStatusTileRateChart *this,
        bool *a2,
        bool *a3)
{
  double v4; // st7
  double updated; // st7

  *a3 = 0;
  v4 = *((double *)this + 13);
  *a2 = 0;
  if ( v4 > 0.0 )
  {
    COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded((CPhysicsSmoother **)this, v4);
    *((double *)this + 15) = *((double *)this + 14);
    updated = COperationStatusTileRateChart::_UpdateWaterlineState(this, *((double *)this + 13));
    *((double *)this + 14) = updated;
    *a2 = *((double *)this + 15) != updated;
    COperationStatusTileRateChart::_UpdateRescalingState(this, a3);
    COperationStatusTileRateChartAccessibilityHelper::Update(
      (COperationStatusTileRateChart *)((char *)this + 848),
      *((_DWORD *)this + 22),
      *((_DWORD *)this + 23),
      *((double *)this + 14));
  }
}
