/*
 * XREFs of ?_ResetIntervalCore@COperationStatusTileRateCalculator@@AAEJ_K00@Z @ 0x69B2974A
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z @ 0x69B2BB71 (-_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileRateCalculator::_ResetIntervalCore(
        COperationStatusTileRateCalculator *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int result; // eax

  result = 0;
  if ( !a2 && !a3 || !a4 )
    return -2147024809;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 4) = a4;
  return result;
}
