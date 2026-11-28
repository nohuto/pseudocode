/*
 * XREFs of ?_SetRateType@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2A705
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z @ 0x69B2BB71 (-_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z.c)
 * Callees:
 *     ?_GetLatestRateType@COperationStatusTileRateChart@@AAE?AW4RateTypes@1@XZ @ 0x69B2546B (-_GetLatestRateType@COperationStatusTileRateChart@@AAE-AW4RateTypes@1@XZ.c)
 */

int __thiscall COperationStatusTileRateChart::_SetRateType(COperationStatusTileRateChart *this)
{
  int result; // eax
  int LatestRateType; // edx
  _DWORD *v3; // ecx
  int v4; // edi

  if ( *((_DWORD *)this + 11) )
    return -2147418113;
  LatestRateType = COperationStatusTileRateChart::_GetLatestRateType(this);
  result = v3[54];
  v4 = 2;
  if ( LatestRateType != 2 )
    v4 = 1;
  if ( result )
    result = -2147418113;
  else
    v3[54] = v4;
  if ( !v3[214] )
    v3[214] = v4;
  if ( result >= 0 )
    v3[11] = LatestRateType;
  return result;
}
