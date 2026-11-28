/*
 * XREFs of ?_DrawOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x69B23DF0
 * Callers:
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B28666 (-_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B23E7C (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B2464D (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawOverlay(
        COperationStatusTileRateChart *this,
        struct tagPAINTSTRUCT *a2,
        int a3,
        int a4)
{
  COperationStatusTileRateChart::_DrawOverlayFoundation(this, a2, a3);
  if ( a4 != 1 )
    COperationStatusTileRateChart::_DrawWaterlineAndCaption(this, a2, a3);
}
