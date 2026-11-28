/*
 * XREFs of ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AAEXN@Z @ 0x69B2487F
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z @ 0x69B2B784 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z.c)
 * Callees:
 *     ?GetNext@CFilterSmoother@@QAENN@Z @ 0x69C36F42 (-GetNext@CFilterSmoother@@QAENN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8 (-GetNext@CPhysicsSmoother@@QAENN@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded(
        CPhysicsSmoother **this,
        double a2)
{
  if ( *((_BYTE *)this + 2019) )
  {
    CPhysicsSmoother::GetNext(this[505], a2);
    CFilterSmoother::GetNext(this[510], a2);
    *((_BYTE *)this + 2019) = 0;
  }
}
