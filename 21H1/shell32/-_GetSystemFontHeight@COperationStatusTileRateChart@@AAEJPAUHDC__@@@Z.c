/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJPAUHDC__@@@Z @ 0x69B25728
 * Callers:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2579C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AAEJXZ @ 0x69B25922 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z @ 0x698F99DC (-SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __thiscall COperationStatusTileRateChart::_GetSystemFontHeight(DirectUI::Element **this, HDC hdc)
{
  int DPI; // eax
  tagTEXTMETRICW tm; // [esp+Ch] [ebp-40h] BYREF

  if ( GetTextMetricsW(hdc, &tm) )
  {
    return (int)(SHComputeSystemToMonitorDPIRatio() * (double)tm.tmHeight);
  }
  else
  {
    DPI = DirectUI::Element::GetDPI(this[1]);
    return (int)((double)MulDiv(9, DPI, 72) * 1.25);
  }
}
