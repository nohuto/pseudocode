/*
 * XREFs of ?GetSystemFont@COperationStatusTileRateChart@@AAEJPAPAUHFONT__@@@Z @ 0x69B1D93F
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ @ 0x69B1E877 (-OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z @ 0x698F99DC (-SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

unsigned int __thiscall COperationStatusTileRateChart::GetSystemFont(COperationStatusTileRateChart *this, HFONT *a2)
{
  unsigned int v2; // esi
  HFONT v3; // eax
  signed int LastError; // eax
  bool v5; // sf
  int pvParam[102]; // [esp+18h] [ebp-200h] BYREF
  LOGFONTW lf; // [esp+1B0h] [ebp-68h] BYREF

  v2 = 0;
  *a2 = 0;
  pvParam[0] = 504;
  if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0)
    || (lf.lfQuality = 2,
        lf.lfHeight = (int)(SHComputeSystemToMonitorDPIRatio() * (double)lf.lfHeight),
        v3 = CreateFontIndirectW(&lf),
        (*a2 = v3) == 0) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
