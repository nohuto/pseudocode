/*
 * XREFs of ?Calculate@COperationStatusTileRateCalculator@@QEAAJ_K00000PEAN1@Z @ 0x180323E90
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x180338FF8 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 * Callees:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x18032C64C (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 */

__int64 __fastcall COperationStatusTileRateCalculator::Calculate(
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
    return 2147942487LL;
}
