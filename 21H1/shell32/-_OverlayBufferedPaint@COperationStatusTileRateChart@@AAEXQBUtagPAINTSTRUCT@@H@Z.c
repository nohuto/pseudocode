/*
 * XREFs of ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B2851D
 * Callers:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AAE_NPAUHWND__@@IIJPAJ@Z @ 0x69B2857D (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AAE_NPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B28666 (-_PaintOverlay@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_OverlayBufferedPaint(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  HPAINTBUFFER v4; // esi
  struct tagPAINTSTRUCT v5; // [esp+8h] [ebp-48h] BYREF
  HDC phdc; // [esp+48h] [ebp-8h] BYREF

  v4 = BeginBufferedPaint(a2->hdc, &a2->rcPaint, BPBF_COMPATIBLEBITMAP, 0, &phdc);
  if ( v4 )
  {
    v5.hdc = phdc;
    COperationStatusTileRateChart::_PaintOverlay(this, &v5, a3);
    EndBufferedPaint(v4, 1);
  }
}
