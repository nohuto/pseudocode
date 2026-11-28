/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x69D05F03
 * Callers:
 *     s_DrawGlyph @ 0x69D04475 (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x69D0576F (s_OnMeasureItem.c)
 *     _lambda_70391b98dae6dae60493ed8af3e2aaa4_::operator() @ 0x69D05BF3 (_lambda_70391b98dae6dae60493ed8af3e2aaa4_--operator().c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleByPPI(int a1, HWND a2, int a3)
{
  int v4; // esi
  int *v6; // [esp+0h] [ebp-10h]
  int *v7; // [esp+4h] [ebp-Ch]
  int nNumerator; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = a1;
  v9 = a1;
  if ( MonitorFromWindow(a2, 2u) )
  {
    if ( a3 == 1 )
    {
      SHPhysicalToLogicalDPI(&v9, 0, v6, v7);
      v4 = v9;
    }
    nNumerator = 100;
    if ( (int)GetScaleFactorForWindow(a2, &nNumerator) >= 0 )
      return MulDiv(v4, nNumerator, 100);
  }
  else
  {
    GetLastError();
  }
  return v4;
}
