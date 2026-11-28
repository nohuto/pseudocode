/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x69D05F69
 * Callers:
 *     s_DrawGlyph @ 0x69D04475 (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x69D0576F (s_OnMeasureItem.c)
 *     _lambda_70391b98dae6dae60493ed8af3e2aaa4_::operator() @ 0x69D05BF3 (_lambda_70391b98dae6dae60493ed8af3e2aaa4_--operator().c)
 *     ?ScaleByDPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x69D05EC8 (-ScaleByDPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(int *a1, int a2, int a3)
{
  int *v5; // [esp+0h] [ebp-8h]
  int *v6; // [esp+4h] [ebp-4h] BYREF

  v6 = a1;
  if ( a3 == 1 )
  {
    SHPhysicalToLogicalDPI((int *)&v6, 0, v5, v6);
    a1 = v6;
  }
  return MulDiv((int)a1, a2, 96);
}
