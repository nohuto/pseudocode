/*
 * XREFs of BindCtx_RegisterObjectParam_5 @ 0x69B5E112
 * Callers:
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AAEJPBGPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@0PAPAU_ITEMID_CHILD@@@Z @ 0x69B5F144 (-_ParseNameWithRestriction@CCDBurnFolder@@AAEJPBGPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_7 @ 0x69B5E084 (BindCtx_AddObjectParam_7.c)
 */

HRESULT __thiscall BindCtx_RegisterObjectParam_5(IBindCtx *this, int a2, LPBC *ppbc)
{
  int v3; // ecx
  HRESULT BindCtx; // esi

  *ppbc = this;
  if ( this )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))this->AddRef)(this->AddRef, this);
  }
  else
  {
    BindCtx = CreateBindCtx(0, ppbc);
    if ( BindCtx < 0 )
      return BindCtx;
  }
  BindCtx = BindCtx_AddObjectParam_7(*ppbc, v3);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  return BindCtx;
}
