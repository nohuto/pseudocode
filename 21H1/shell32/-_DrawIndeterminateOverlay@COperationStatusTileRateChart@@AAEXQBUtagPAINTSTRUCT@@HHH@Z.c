/*
 * XREFs of ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23D53
 * Callers:
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B28666 (-_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1_NH@Z @ 0x69B1C338 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1.c)
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z @ 0x69B2404C (-_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z.c)
 *     ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AAE_NQBUtagPAINTSTRUCT@@PAUHDC__@@HH@Z @ 0x69B24342 (-_DrawSnapshotFoundation@COperationStatusTileRateChart@@AAE_NQBUtagPAINTSTRUCT@@PAUHDC__@@HH@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawIndeterminateOverlay(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int cy)
{
  HDC CompatibleDC; // esi
  HBITMAP CompatibleBitmap; // eax
  HBITMAP v7; // edi
  HBITMAP h; // [esp+10h] [ebp-8h]

  CompatibleDC = CreateCompatibleDC(a2->hdc);
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, a4, cy);
    v7 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      h = (HBITMAP)SelectObject(CompatibleDC, CompatibleBitmap);
      if ( h )
      {
        if ( COperationStatusTileRateChart::_DrawSnapshotFoundation(this, a2, CompatibleDC, a4, cy) )
        {
          COperationStatusTileRateChart::_DrawScannerLight(this, CompatibleDC, a4, cy);
          COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
            this,
            a2->hdc,
            CompatibleDC,
            v7,
            h,
            *((_BYTE *)this + 16),
            a3);
        }
        else
        {
          SelectObject(CompatibleDC, h);
        }
      }
      DeleteObject(v7);
    }
    DeleteDC(CompatibleDC);
  }
}
