/*
 * XREFs of ?s_IsSameTimeInMilliseconds@COperationStatusTileRateChart@@CG_NMM@Z @ 0x69B2D3FB
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B22273 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

bool __stdcall COperationStatusTileRateChart::s_IsSameTimeInMilliseconds(float a1, float a2)
{
  return (int)(a1 * 1000.0 + 0.5) == (int)(1000.0 * a2 + 0.5);
}
