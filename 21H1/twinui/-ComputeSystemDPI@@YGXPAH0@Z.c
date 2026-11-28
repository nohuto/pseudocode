/*
 * XREFs of ?ComputeSystemDPI@@YGXPAH0@Z @ 0x10323323
 * Callers:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x103259C7 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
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
