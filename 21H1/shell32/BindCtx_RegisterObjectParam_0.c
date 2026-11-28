/*
 * XREFs of BindCtx_RegisterObjectParam_0 @ 0x69A3C4D9
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x69A3C519 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 */

HRESULT __stdcall BindCtx_RegisterObjectParam_0(int a1, LPBC *ppbc)
{
  HRESULT BindCtx; // edi

  *ppbc = 0;
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_1(*ppbc, (int)L"UI During Binding", a1);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
