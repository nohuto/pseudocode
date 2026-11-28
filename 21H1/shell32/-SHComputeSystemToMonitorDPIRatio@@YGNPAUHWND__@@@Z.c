/*
 * XREFs of ?SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z @ 0x698F99DC
 * Callers:
 *     ?_GetSystemFont@CPropertyControlBase@@AAEPAUHFONT__@@XZ @ 0x698BEB6C (-_GetSystemFont@CPropertyControlBase@@AAEPAUHFONT__@@XZ.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AAEJPAPAUHFONT__@@@Z @ 0x69B1D93F (-GetSystemFont@COperationStatusTileRateChart@@AAEJPAPAUHFONT__@@@Z.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJPAUHDC__@@@Z @ 0x69B25728 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJPAUHDC__@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?ComputeSystemDPI@@YGXPAH0@Z @ 0x6994C9B6 (-ComputeSystemDPI@@YGXPAH0@Z.c)
 */

double __cdecl SHComputeSystemToMonitorDPIRatio()
{
  int *v1; // [esp+0h] [ebp-18h]
  int *v2; // [esp+0h] [ebp-18h]
  int *v3; // [esp+4h] [ebp-14h]
  int *v4; // [esp+4h] [ebp-14h]
  HWND__ v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h]
  int v7; // [esp+14h] [ebp-4h]

  SHComputeDPI(&v5, v1, v3);
  ComputeSystemDPI(v2, v4);
  return (double)v7 / (double)v6;
}
