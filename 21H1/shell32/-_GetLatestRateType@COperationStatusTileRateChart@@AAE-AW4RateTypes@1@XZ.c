/*
 * XREFs of ?_GetLatestRateType@COperationStatusTileRateChart@@AAE?AW4RateTypes@1@XZ @ 0x69B2546B
 * Callers:
 *     ?_SetRateType@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2A705 (-_SetRateType@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileRateChart::_GetLatestRateType(_DWORD *this)
{
  int v1; // eax
  int v2; // edx

  v1 = this[2];
  v2 = 1;
  if ( v1 && (v1 == 2 || v1 == 3 || v1 == 4 || v1 == 5 || v1 == 6) )
    return 2;
  return v2;
}
