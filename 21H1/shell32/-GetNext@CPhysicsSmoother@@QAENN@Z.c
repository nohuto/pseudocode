/*
 * XREFs of ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z @ 0x69B22AF3 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AAEXNNPAN@Z @ 0x69B22B79 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AAEXNNPAN@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AAEXN@Z @ 0x69B2487F (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AAEXN@Z.c)
 *     ?_GetWaterlineRate@COperationStatusTileRateChart@@AAENN@Z @ 0x69B259C4 (-_GetWaterlineRate@COperationStatusTileRateChart@@AAENN@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ @ 0x69B26BED (-_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z @ 0x69B29226 (-_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z.c)
 * Callees:
 *     ?_GetNextCore@CPhysicsSmoother@@AAENN@Z @ 0x69C3711A (-_GetNextCore@CPhysicsSmoother@@AAENN@Z.c)
 */

double __thiscall CPhysicsSmoother::GetNext(CPhysicsSmoother *this, double a2)
{
  double result; // st7

  result = a2;
  if ( !*((_BYTE *)this + 96) )
    return CPhysicsSmoother::_GetNextCore(this, a2);
  *((double *)this + 10) = a2;
  *((_BYTE *)this + 96) = 0;
  return result;
}
