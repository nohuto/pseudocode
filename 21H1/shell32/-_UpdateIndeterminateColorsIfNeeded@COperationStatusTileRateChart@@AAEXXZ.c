/*
 * XREFs of ?_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B907
 * Callers:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D (-_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 * Callees:
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AAEKXZ @ 0x69B256D1 (-_GetScannerLightColor@COperationStatusTileRateChart@@AAEKXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B205 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AAE_NXZ.c)
 */

void __thiscall COperationStatusTileRateChart::_UpdateIndeterminateColorsIfNeeded(COperationStatusTileRateChart *this)
{
  if ( *((_BYTE *)this + 1965) )
  {
    *((_DWORD *)this + 498) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    if ( *((_DWORD *)this + 492) )
    {
      DeleteObject(*((HGDIOBJ *)this + 492));
      *((_DWORD *)this + 492) = 0;
    }
    if ( COperationStatusTileRateChart::_TakeChartSnapshot((HWND *)this) )
      COperationStatusTileRateChart::_RefreshCore((HWND *)this, 2);
  }
}
