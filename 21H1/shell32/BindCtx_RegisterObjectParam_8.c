/*
 * XREFs of BindCtx_RegisterObjectParam_8 @ 0x69C46608
 * Callers:
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x69C46578 (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_14 @ 0x69C464E1 (BindCtx_AddObjectParam_14.c)
 */

HRESULT __thiscall BindCtx_RegisterObjectParam_8(IBindCtx *this, int a2, LPBC *ppbc)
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
  BindCtx = BindCtx_AddObjectParam_14(*ppbc, a2);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  return BindCtx;
}
