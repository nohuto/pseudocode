/*
 * XREFs of ?_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B28666
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B2851D (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?_DrawChart@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23CD1 (-_DrawChart@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23D53 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x69B23DF0 (-_DrawOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 *     ?_DrawOverlayBackground@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23E1B (-_DrawOverlayBackground@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_PaintOverlay(
        DirectUI::Element **this,
        struct tagPAINTSTRUCT *a2,
        int a3)
{
  LONG Width; // [esp+8h] [ebp-8h]
  LONG Height; // [esp+Ch] [ebp-4h]

  Width = DirectUI::Element::GetWidth(this[1]);
  Height = DirectUI::Element::GetHeight(this[1]);
  COperationStatusTileRateChart::_DrawOverlayBackground((COperationStatusTileRateChart *)this, a2, a3, Width, Height);
  if ( *((_BYTE *)this + 1965) )
  {
    COperationStatusTileRateChart::_DrawIndeterminateOverlay(
      (COperationStatusTileRateChart *)this,
      a2,
      a3,
      Width,
      Height);
  }
  else
  {
    COperationStatusTileRateChart::_DrawChart((COperationStatusTileRateChart *)this, a2, a3, Width, Height);
    COperationStatusTileRateChart::_DrawOverlay(
      (COperationStatusTileRateChart *)this,
      a2,
      a3,
      *((_BYTE *)this + 1964) != 0);
  }
}
