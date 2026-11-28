/*
 * XREFs of ?_DrawChart@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23CD1
 * Callers:
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B28666 (-_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1_NH@Z @ 0x69B1C338 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawChart(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int cy)
{
  HDC CompatibleDC; // esi
  HBITMAP CompatibleBitmap; // eax
  HBITMAP v7; // edi
  LPARAM v8; // [esp+0h] [ebp-18h]
  HBITMAP v9; // [esp+10h] [ebp-8h]

  CompatibleDC = CreateCompatibleDC(a2->hdc);
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, a4, cy);
    v7 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v9 = (HBITMAP)SelectObject(CompatibleDC, CompatibleBitmap);
      if ( v9 )
      {
        SendMessageW(*((HWND *)this + 3), 0x318u, (unsigned int)CompatibleDC | 0x400000000LL, v8);
        COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
          this,
          a2->hdc,
          CompatibleDC,
          v7,
          v9,
          *((_BYTE *)this + 16),
          a3);
      }
      DeleteObject(v7);
    }
    DeleteDC(CompatibleDC);
  }
}
