/*
 * XREFs of BindCtx_RegisterObjectParam_1 @ 0x69A75B5F
 * Callers:
 *     BindCtx_RegisterUIWindow_0 @ 0x69A75B9A (BindCtx_RegisterUIWindow_0.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x69A75AC8 (BindCtx_AddObjectParam_3.c)
 */

HRESULT __stdcall BindCtx_RegisterObjectParam_1(int a1, LPBC *ppbc)
{
  HRESULT BindCtx; // esi

  *ppbc = 0;
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_3(*ppbc, a1);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
