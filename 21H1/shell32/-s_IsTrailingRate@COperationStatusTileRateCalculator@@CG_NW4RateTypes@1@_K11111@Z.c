/*
 * XREFs of ?s_IsTrailingRate@COperationStatusTileRateCalculator@@CG_NW4RateTypes@1@_K11111@Z @ 0x69B2D431
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z @ 0x69B228B3 (-_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall COperationStatusTileRateCalculator::s_IsTrailingRate(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        unsigned __int64 a10,
        unsigned __int64 a11)
{
  if ( this == (void *)2 )
  {
    if ( a2 != a4 || a3 != a5 )
      return 0;
  }
  else if ( (a2 != a4 || a3 != a5) && (a6 != a8 || a7 != a9) || a10 > a11 )
  {
    return 0;
  }
  return 1;
}
