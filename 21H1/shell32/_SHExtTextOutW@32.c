/*
 * XREFs of _SHExtTextOutW@32 @ 0x69CB0769
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932D37 (-s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30 (-s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 *     ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B2472D (-_DrawWaterlineCaption@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?Draw@CMVPToken@@UAGJKJPAXPAUtagDVTARGETDEVICE@@PAUHDC__@@2PBU_RECTL@@3P6GHK@ZK@Z @ 0x69B391E0 (-Draw@CMVPToken@@UAGJKJPAXPAUtagDVTARGETDEVICE@@PAUHDC__@@2PBU_RECTL@@3P6GHK@ZK@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IAEXPAUtagDRAWITEMSTRUCT@@@Z @ 0x69BA1A83 (-_DropDownDrawItem@CAutoComplete@@IAEXPAUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHExtTextOutW(HDC hdc, int x, int y, UINT options, RECT *lprect, LPCWSTR lpString, UINT c, int a8)
{
  DWORD Layout; // eax

  if ( c )
  {
    Layout = GetLayout(hdc);
    if ( Layout != -1 && (Layout & 1) != 0 )
      --x;
  }
  return ExtTextOutW(hdc, x, y, options, lprect, lpString, c, 0);
}
