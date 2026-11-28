/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x103D72D3
 * Callers:
 *     s_DrawGlyph @ 0x103D5835 (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x103D6B3A (s_OnMeasureItem.c)
 *     _lambda_70391b98dae6dae60493ed8af3e2aaa4_::operator() @ 0x103D6FC3 (_lambda_70391b98dae6dae60493ed8af3e2aaa4_--operator().c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x10325D2F (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleByPPI(int a1, HWND a2, int a3)
{
  int v4; // esi
  HWND v5; // ecx
  int *v7; // [esp+0h] [ebp-10h]
  int *v8; // [esp+4h] [ebp-Ch]
  int nNumerator; // [esp+8h] [ebp-8h] BYREF
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v4 = a1;
  v10 = a1;
  if ( MonitorFromWindow(a2, 2u) )
  {
    if ( a3 == 1 )
    {
      SHPhysicalToLogicalDPI(&v10, 0, v5, v7, v8);
      v4 = v10;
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
