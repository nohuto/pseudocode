/*
 * XREFs of ?Calculate@COperationStatusTileRateCalculator@@QAEJ_K00000PAN1@Z @ 0x69B1C461
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z @ 0x69B2BB71 (-_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z.c)
 * Callees:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AAEJ_K00000PAN1@Z @ 0x69B226C6 (-_CalculateCore@COperationStatusTileRateCalculator@@AAEJ_K00000PAN1@Z.c)
 */

int __thiscall COperationStatusTileRateCalculator::Calculate(
        COperationStatusTileRateCalculator *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double *a8,
        double *a9)
{
  *a8 = 0.0;
  *a9 = 0.0;
  if ( a2 && a3 )
    return COperationStatusTileRateCalculator::_CalculateCore(this, a2, a3, a4, a5, a6, a7, a8, a9);
  else
    return -2147024809;
}
