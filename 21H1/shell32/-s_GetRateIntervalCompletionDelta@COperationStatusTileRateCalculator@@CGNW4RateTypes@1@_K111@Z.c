/*
 * XREFs of ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CGNW4RateTypes@1@_K111@Z @ 0x69B2D389
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z @ 0x69B228B3 (-_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z.c)
 * Callees:
 *     <none>
 */

double __thiscall COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
        void *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  if ( this != (void *)2 )
  {
    if ( a4 > a5 )
      return (double)(a4 - a5);
    return (double)0LL;
  }
  if ( a2 <= a3 )
    return (double)0LL;
  return (double)(a2 - a3);
}
