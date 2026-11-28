/*
 * XREFs of ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z @ 0x69B22AF3
 * Callers:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AAEJH@Z @ 0x69B29891 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AAEJH@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEJKNHH@Z @ 0x69B2BA6B (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEJKNHH@Z.c)
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AAENXZ @ 0x69B2563D (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AAENXZ.c)
 *     s_EnsureValueIsWithinBounds @ 0x69B2D30A (s_EnsureValueIsWithinBounds.c)
 *     ?GetNext@CFilterSmoother@@QAENN@Z @ 0x69C36F42 (-GetNext@CFilterSmoother@@QAENN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8 (-GetNext@CPhysicsSmoother@@QAENN@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        COperationStatusTileRateChart *this,
        double a2,
        struct tagVARIANT *a3)
{
  double Next; // st7
  double v5; // st7
  double v6; // [esp+24h] [ebp-8h]

  *(double *)(LODWORD(a2) + 8) = *(double *)((char *)&a2 + 4);
  *(_WORD *)LODWORD(a2) = 5;
  v6 = (1.0 - COperationStatusTileRateChart::_GetRateRescalingFactor(this)) * *((double *)this + 254);
  Next = CFilterSmoother::GetNext((CFilterSmoother *)*((_DWORD *)this + 510), *(double *)((char *)&a2 + 4));
  s_EnsureValueIsWithinBounds(Next, 0.0, v6);
  v5 = CPhysicsSmoother::GetNext((CPhysicsSmoother *)*((_DWORD *)this + 511), Next);
  s_EnsureValueIsWithinBounds(v5, 0.0, v6);
  *(double *)(LODWORD(a2) + 8) = v5;
}
