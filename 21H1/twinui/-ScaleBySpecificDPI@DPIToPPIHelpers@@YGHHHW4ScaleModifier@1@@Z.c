/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x103D7338
 * Callers:
 *     s_DrawGlyph @ 0x103D5835 (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x103D6B3A (s_OnMeasureItem.c)
 *     _lambda_70391b98dae6dae60493ed8af3e2aaa4_::operator() @ 0x103D6FC3 (_lambda_70391b98dae6dae60493ed8af3e2aaa4_--operator().c)
 *     ?ScaleByDPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x103D7298 (-ScaleByDPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x10325D2F (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(HWND a1, int a2, int a3)
{
  int *v5; // [esp+0h] [ebp-8h]
  int *v6; // [esp+4h] [ebp-4h] BYREF

  v6 = (int *)a1;
  if ( a3 == 1 )
  {
    SHPhysicalToLogicalDPI((int *)&v6, 0, a1, v5, v6);
    a1 = (HWND)v6;
  }
  return MulDiv((int)a1, a2, 96);
}
