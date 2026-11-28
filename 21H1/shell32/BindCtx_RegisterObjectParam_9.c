/*
 * XREFs of BindCtx_RegisterObjectParam_9 @ 0x69CB75D1
 * Callers:
 *     BindCtx_RegisterUIWindow_3 @ 0x69CB760C (BindCtx_RegisterUIWindow_3.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_16 @ 0x69CB756D (BindCtx_AddObjectParam_16.c)
 */

HRESULT __stdcall BindCtx_RegisterObjectParam_9(int a1, LPBC *ppbc)
{
  HRESULT BindCtx; // esi

  *ppbc = 0;
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_16(*ppbc, a1);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
