/*
 * XREFs of BindCtx_RegisterObjectParam_2 @ 0x69A978D1
 * Callers:
 *     BindCtx_RegisterUIWindow_1 @ 0x69A97926 (BindCtx_RegisterUIWindow_1.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 */

HRESULT __thiscall BindCtx_RegisterObjectParam_2(IBindCtx *this, int a2, LPBC *ppbc)
{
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
  BindCtx = BindCtx_AddObjectParam_1(*ppbc, (int)L"UI During Binding", a2);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  return BindCtx;
}
