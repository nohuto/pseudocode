/*
 * XREFs of ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2BA2A
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ @ 0x69B1E877 (-OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21924 (-ThemeChange@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AAE_NPAUHWND__@@@Z @ 0x69B23822 (-_CreateOverlay@COperationStatusTileRateChart@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTileRateChart::_UpdateProgressThemeState(COperationStatusTileRateChart *this)
{
  HTHEME v2; // eax

  if ( *((_DWORD *)this + 356) )
  {
    CloseThemeData(*((HTHEME *)this + 356));
    *((_DWORD *)this + 356) = 0;
  }
  v2 = OpenThemeData(*((HWND *)this + 354), L"PROGRESS");
  *((_DWORD *)this + 356) = v2;
  *((_BYTE *)this + 1428) = v2 != 0;
}
