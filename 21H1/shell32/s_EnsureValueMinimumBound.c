/*
 * XREFs of s_EnsureValueMinimumBound @ 0x69B2D33A
 * Callers:
 *     ?_GetWaterlineRate@COperationStatusTileRateChart@@AAENN@Z @ 0x69B259C4 (-_GetWaterlineRate@COperationStatusTileRateChart@@AAENN@Z.c)
 *     s_EnsureValueIsWithinBounds @ 0x69B2D30A (s_EnsureValueIsWithinBounds.c)
 * Callees:
 *     <none>
 */

double __stdcall s_EnsureValueMinimumBound(double a1, double a2)
{
  double result; // st7

  result = a2;
  if ( a1 > a2 )
    return a1;
  return result;
}
