/*
 * XREFs of ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803388B8
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x180326FBC (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x18032B534 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180331474 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_UpdateChartViewThemeState(COperationStatusTileRateChart *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 183);
  if ( v2 )
  {
    CloseThemeData(v2);
    *((_QWORD *)this + 183) = 0LL;
  }
  *((_QWORD *)this + 183) = OpenThemeData(*((HWND *)this + 3), L"CHARTVIEW");
}
