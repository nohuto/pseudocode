/*
 * XREFs of s_EnsureValueIsWithinBounds @ 0x69B2D30A
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z @ 0x69B22AF3 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AAEXNNPAN@Z @ 0x69B22B79 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AAEXNNPAN@Z.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 * Callees:
 *     s_EnsureValueMinimumBound @ 0x69B2D33A (s_EnsureValueMinimumBound.c)
 */

double __stdcall s_EnsureValueIsWithinBounds(double a1, double a2, double a3)
{
  double result; // st7

  result = a1;
  s_EnsureValueMinimumBound(a1, a2);
  if ( a3 <= a1 )
    return a3;
  return result;
}
