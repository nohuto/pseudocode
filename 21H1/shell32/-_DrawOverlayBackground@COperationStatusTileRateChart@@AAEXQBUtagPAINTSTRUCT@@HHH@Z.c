/*
 * XREFs of ?_DrawOverlayBackground@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23E1B
 * Callers:
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B28666 (-_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationStatusTileRateChart::_DrawOverlayBackground(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        LONG a4,
        LONG a5)
{
  tagRECT rc; // [esp+Ch] [ebp-14h] BYREF

  rc.bottom = a5;
  rc.right = a4;
  rc.top = 0;
  rc.left = 0;
  if ( OffsetRect(&rc, a3, 0) )
    SHFillRectClr(a2->hdc, &rc, *((_DWORD *)this + 41));
}
