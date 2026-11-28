/*
 * XREFs of ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z @ 0x698E1590 (-GetViewModeAndIconSize@CDefView@@UAGJPAW4FOLDERVIEWMODE@@PAH@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x698E1607 (-GetDPIAdjustedLogicalSize@@YGHPAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AAEIIIH@Z @ 0x69A3F452 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AAEIIIH@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1_NH@Z @ 0x69B1C338 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AAEJPAUHDC__@@0PAUHBITMAP__@@1.c)
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B23EC3 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@PAUHDC__@@HHH@Z @ 0x69B2443B (-_DrawThemeBorderSegments@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@PAUHDC__@@HHH@Z.c)
 *     ?_DrawWaterline@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z @ 0x69B245CE (-_DrawWaterline@COperationStatusTileRateChart@@AAEXQBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

BOOL __thiscall IsHighDPI(struct HWND__ *this)
{
  int v2; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHComputeDPI(&v2, this, 0, (int *)this, savedregs);
  return v2 != 96;
}
