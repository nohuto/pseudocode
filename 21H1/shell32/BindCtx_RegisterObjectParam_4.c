/*
 * XREFs of BindCtx_RegisterObjectParam_4 @ 0x69B48C93
 * Callers:
 *     ?RelocateFolder@@YGJPAUIUnknown@@PAUIShellItem@@PAUIBindCtx@@@Z @ 0x69B4A902 (-RelocateFolder@@YGJPAUIUnknown@@PAUIShellItem@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_6 @ 0x69B48B96 (BindCtx_AddObjectParam_6.c)
 */

HRESULT __thiscall BindCtx_RegisterObjectParam_4(IBindCtx *this, int a2, LPBC *ppbc)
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
  BindCtx = BindCtx_AddObjectParam_6(*ppbc, a2);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  return BindCtx;
}
