/*
 * XREFs of ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B5EA
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ @ 0x69B1E877 (-OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21924 (-ThemeChange@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTileRateChart::_UpdateChartViewThemeState(COperationStatusTileRateChart *this)
{
  if ( *((_DWORD *)this + 355) )
  {
    CloseThemeData(*((HTHEME *)this + 355));
    *((_DWORD *)this + 355) = 0;
  }
  *((_DWORD *)this + 355) = OpenThemeData(*((HWND *)this + 3), L"CHARTVIEW");
}
