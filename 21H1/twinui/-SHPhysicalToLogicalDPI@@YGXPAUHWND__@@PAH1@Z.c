/*
 * XREFs of ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x10325D2F
 * Callers:
 *     ?ComputeMinAppHeight@CPickerController@@AAEHPAUHWND__@@@Z @ 0x103232AC (-ComputeMinAppHeight@CPickerController@@AAEHPAUHWND__@@@Z.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x103D72D3 (-ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x103D7338 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x103259C7 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

void __userpurge SHPhysicalToLogicalDPI(int *a1@<edx>, struct HWND__ *a2@<ecx>, HWND a3, int *a4, int *a5)
{
  int *v6; // [esp+0h] [ebp-Ch]
  HWND__ v7; // [esp+4h] [ebp-8h] BYREF
  int nDenominator; // [esp+8h] [ebp-4h] BYREF

  SHComputeDPI(&nDenominator, a2, &v7, v6, (int *)v7.unused);
  if ( a1 )
    *a1 = MulDiv(*a1, 96, nDenominator);
}
