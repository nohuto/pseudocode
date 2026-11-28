/*
 * XREFs of ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18033472C
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x180334538 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x18032E36C (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x18032E468 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x18032E594 (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_PaintOverlay(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  LONG v6; // eax
  LONG v7; // r14d
  LONG Height; // eax
  int v9; // edi
  int cy; // r15d
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::GetWidth(this[1]);
  v7 = v6;
  Height = DirectUI::Element::GetHeight(this[1]);
  v9 = 0;
  rc.right = v7;
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = Height;
  cy = Height;
  if ( OffsetRect(&rc, a3, 0) )
    SHFillRectClr(a2->hdc, &rc, *((unsigned int *)this + 50));
  if ( *((_BYTE *)this + 2021) )
  {
    COperationStatusTileRateChart::_DrawIndeterminateOverlay((COperationStatusTileRateChart *)this, a2, a3, v7, cy);
  }
  else
  {
    COperationStatusTileRateChart::_DrawChart((COperationStatusTileRateChart *)this, a2, a3, v7, cy);
    LOBYTE(v9) = *((_BYTE *)this + 2020) != 0;
    COperationStatusTileRateChart::_DrawOverlay((COperationStatusTileRateChart *)this, a2, a3, v9);
  }
}
