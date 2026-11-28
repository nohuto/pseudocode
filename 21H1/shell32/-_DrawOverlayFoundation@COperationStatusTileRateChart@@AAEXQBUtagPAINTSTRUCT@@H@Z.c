/*
 * XREFs of ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B23E7C
 * Callers:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x69B23DF0 (-_DrawOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AAE_NPAUHDC__@@@Z @ 0x69B2B23D (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AAE_NPAUHDC__@@@Z.c)
 * Callees:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23EC3 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorder@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B243C3 (-_DrawThemeBorder@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawOverlayFoundation(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  int Height; // edi
  int Width; // esi

  Height = DirectUI::Element::GetHeight(this[1]);
  Width = DirectUI::Element::GetWidth(this[1]);
  COperationStatusTileRateChart::_DrawOverlayFrame((COperationStatusTileRateChart *)this, a2, a3, Width, Height);
  COperationStatusTileRateChart::_DrawThemeBorder((COperationStatusTileRateChart *)this, a2, a3, Width, Height);
}
