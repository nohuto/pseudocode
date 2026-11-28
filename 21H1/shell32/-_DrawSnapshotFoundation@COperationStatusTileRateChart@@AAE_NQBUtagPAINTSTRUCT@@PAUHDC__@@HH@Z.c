/*
 * XREFs of ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AAE_NQBUtagPAINTSTRUCT@@PAUHDC__@@HH@Z @ 0x69B24342
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23D53 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AAE_NPAUHDC__@@@Z @ 0x69B2B23D (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AAE_NPAUHDC__@@@Z.c)
 */

bool __thiscall COperationStatusTileRateChart::_DrawSnapshotFoundation(
        HGDIOBJ *this,
        const struct tagPAINTSTRUCT *const a2,
        HDC hdc,
        int a4,
        int cy)
{
  bool v5; // bl
  HDC CompatibleDC; // eax
  HDC v8; // esi
  HGDIOBJ v9; // edi

  v5 = 0;
  if ( this[492]
    || (COperationStatusTileRateChart::_TakeChartSnapshotCore((COperationStatusTileRateChart *)this, a2->hdc), this[492]) )
  {
    CompatibleDC = CreateCompatibleDC(a2->hdc);
    v8 = CompatibleDC;
    if ( CompatibleDC )
    {
      v9 = SelectObject(CompatibleDC, this[492]);
      if ( v9 )
      {
        v5 = BitBlt(hdc, 0, 0, a4, cy, v8, 0, 0, 0xCC0020u);
        SelectObject(v8, v9);
      }
      DeleteDC(v8);
    }
  }
  return v5;
}
