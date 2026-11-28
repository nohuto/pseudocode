/*
 * XREFs of ?_DrawThemeBorder@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B243C3
 * Callers:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B23E7C (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@PAUHDC__@@HHH@Z @ 0x69B2443B (-_DrawThemeBorderSegments@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@PAUHDC__@@HHH@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawThemeBorder(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int cy)
{
  HDC CompatibleDC; // esi
  HBITMAP CompatibleBitmap; // eax
  HBITMAP v7; // ebx
  HGDIOBJ h; // [esp+10h] [ebp-8h]

  CompatibleDC = CreateCompatibleDC(a2->hdc);
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, a3 + a4, cy);
    v7 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      h = SelectObject(CompatibleDC, CompatibleBitmap);
      if ( h )
      {
        COperationStatusTileRateChart::_DrawThemeBorderSegments(this, a2, CompatibleDC, a3, a4, cy);
        SelectObject(CompatibleDC, h);
      }
      DeleteObject(v7);
    }
    DeleteDC(CompatibleDC);
  }
}
