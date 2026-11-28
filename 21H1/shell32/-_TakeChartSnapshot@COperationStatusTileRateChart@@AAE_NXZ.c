/*
 * XREFs of ?_TakeChartSnapshot@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B205
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B907 (-_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 * Callees:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AAE_NPAUHDC__@@@Z @ 0x69B2B23D (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AAE_NPAUHDC__@@@Z.c)
 */

bool __thiscall COperationStatusTileRateChart::_TakeChartSnapshot(HWND *this)
{
  bool v2; // bl
  HDC WindowDC; // eax
  HDC v4; // edi

  v2 = 0;
  WindowDC = GetWindowDC(this[354]);
  v4 = WindowDC;
  if ( WindowDC )
  {
    v2 = COperationStatusTileRateChart::_TakeChartSnapshotCore((COperationStatusTileRateChart *)this, WindowDC);
    ReleaseDC(this[354], v4);
  }
  return v2;
}
