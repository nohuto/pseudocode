/*
 * XREFs of ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B2BAD7
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AAEJKHHNN@Z @ 0x69B26EC0 (-_InterpolateRateSeries@COperationStatusTileRateChart@@AAEJKHHNN@Z.c)
 *     ?_IsEarlyRateObservation@COperationStatusTileRateChart@@AAE_N_K@Z @ 0x69B26F3A (-_IsEarlyRateObservation@COperationStatusTileRateChart@@AAE_N_K@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEJKNHH@Z @ 0x69B2BA6B (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEJKNHH@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(int this, int a2)
{
  int v2; // esi
  int v3; // edx
  double v4; // st7
  double v5; // st6
  double v8; // [esp+0h] [ebp-14h]

  v2 = 0;
  if ( a2 == 1 && (*(_DWORD *)(this + 76) || *(_DWORD *)(this + 72)) )
  {
    v3 = *(_DWORD *)(this + 72) == 1
      && !*(_DWORD *)(this + 76)
      && COperationStatusTileRateChart::_IsEarlyRateObservation(
           (COperationStatusTileRateChart *)this,
           *(_QWORD *)(this + 64))
       ? 0
       : *(_DWORD *)(this + 48) + 1;
    if ( v3 <= *(_DWORD *)(this + 52) )
    {
      if ( v3 > 0 && *(_DWORD *)(this + 52) > v3 )
      {
        v4 = *(double *)(this + 120);
        v5 = *(double *)(this + 112);
        if ( v5 != v4 )
          return COperationStatusTileRateChart::_InterpolateRateSeries(
                   (COperationStatusTileRateChart *)this,
                   *(_DWORD *)(this + 156),
                   v3,
                   *(_DWORD *)(this + 52),
                   v4,
                   v5);
      }
      HIDWORD(v8) = *(_DWORD *)(this + 52);
      LODWORD(v8) = v3;
      return COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
               (COperationStatusTileRateChart *)this,
               *(_DWORD *)(this + 156),
               v8,
               *(double *)(this + 112));
    }
  }
  return v2;
}
