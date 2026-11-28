/*
 * XREFs of ?_GetWaterlineRate@COperationStatusTileRateChart@@AAENN@Z @ 0x69B259C4
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z @ 0x69B2CC02 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z.c)
 * Callees:
 *     s_EnsureValueMinimumBound @ 0x69B2D33A (s_EnsureValueMinimumBound.c)
 *     ?GetNext@CPhysicsSmoother@@QAENN@Z @ 0x69C36FD8 (-GetNext@CPhysicsSmoother@@QAENN@Z.c)
 */

double __thiscall COperationStatusTileRateChart::_GetWaterlineRate(COperationStatusTileRateChart *this, double a2)
{
  double result; // st7

  result = CPhysicsSmoother::GetNext((CPhysicsSmoother *)*((_DWORD *)this + 505), a2);
  s_EnsureValueMinimumBound(result, 0.0);
  return result;
}
