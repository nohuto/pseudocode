/*
 * XREFs of ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AAEXNNPAN@Z @ 0x69B22B79
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z @ 0x69B25D71 (-_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z.c)
 * Callees:
 *     s_EnsureValueIsWithinBounds @ 0x69B2D30A (s_EnsureValueIsWithinBounds.c)
 *     ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8 (-GetNext@CPhysicsSmoother@@QAENN@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall COperationStatusTileRateChart::_CalculateSmoothedScale(
        COperationStatusTileRateChart *this,
        double a2,
        double a3,
        double *a4)
{
  double Next; // st7

  Next = CPhysicsSmoother::GetNext((CPhysicsSmoother *)*((_DWORD *)this + 506), *(double *)((char *)&a2 + 4));
  s_EnsureValueIsWithinBounds(Next, *(double *)((char *)&a3 + 4), *(double *)((char *)&a2 + 4));
  *(double *)LODWORD(a2) = Next;
}
