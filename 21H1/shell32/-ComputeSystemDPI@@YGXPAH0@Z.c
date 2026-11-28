/*
 * XREFs of ?ComputeSystemDPI@@YGXPAH0@Z @ 0x6994C9B6
 * Callers:
 *     ?CalculateSize@CIconListControl@@AAEXXZ @ 0x698BE067 (-CalculateSize@CIconListControl@@AAEXXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z @ 0x698F99DC (-SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ComputeSystemDPI(int *a1, int *a2)
{
  HDC DC; // eax
  HDC v5; // esi

  DC = GetDC(0);
  v5 = DC;
  if ( DC )
  {
    *a1 = GetDeviceCaps(DC, 88);
    *a2 = GetDeviceCaps(v5, 90);
    ReleaseDC(0, v5);
  }
  else
  {
    *a1 = 96;
    *a2 = 96;
  }
}
