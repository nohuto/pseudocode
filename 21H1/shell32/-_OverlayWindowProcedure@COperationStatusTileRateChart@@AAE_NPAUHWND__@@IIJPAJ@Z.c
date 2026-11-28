/*
 * XREFs of ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AAE_NPAUHWND__@@IIJPAJ@Z @ 0x69B2857D
 * Callers:
 *     ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CGJPAUHWND__@@IIJ@Z @ 0x69B2D490 (-s_OverlayWindowProcedure@COperationStatusTileRateChart@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AAEHXZ @ 0x69B25515 (-_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AAEHXZ.c)
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z @ 0x69B2851D (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@H@Z.c)
 */

char __thiscall COperationStatusTileRateChart::_OverlayWindowProcedure(
        COperationStatusTileRateChart *this,
        HWND hWnd,
        unsigned int a3,
        HDC a4,
        int a5,
        int *a6)
{
  char v6; // bl
  int PrintOverlayXOffset; // esi
  tagPAINTSTRUCT Paint; // [esp+10h] [ebp-4Ch] BYREF

  v6 = 0;
  if ( a6 )
    *a6 = 0;
  switch ( a3 )
  {
    case 1u:
      BufferedPaintInit();
      return 1;
    case 2u:
      BufferedPaintUnInit();
      return 1;
    case 0xFu:
      BeginPaint(hWnd, &Paint);
      COperationStatusTileRateChart::_OverlayBufferedPaint(this, &Paint, 0);
      EndPaint(hWnd, &Paint);
      return 1;
    case 0x14u:
      v6 = 1;
      if ( a6 )
        *a6 = 1;
      break;
    case 0x318u:
      Paint.hdc = a4;
      if ( GetClientRect(hWnd, &Paint.rcPaint) )
      {
        if ( *((_BYTE *)this + 2017) )
          PrintOverlayXOffset = 0;
        else
          PrintOverlayXOffset = COperationStatusTileRateChart::_GetPrintOverlayXOffset((DirectUI::Element **)this, 0);
        if ( OffsetRect(&Paint.rcPaint, PrintOverlayXOffset, 0) )
          COperationStatusTileRateChart::_OverlayBufferedPaint(this, &Paint, PrintOverlayXOffset);
      }
      return 1;
  }
  return v6;
}
