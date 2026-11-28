/*
 * XREFs of BindCtx_RegisterObjectParam_10 @ 0x69CBFE3F
 * Callers:
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x69CBFDE8 (BindCtx_RegisterFolderEnumMode_1.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_17 @ 0x69CBFD84 (BindCtx_AddObjectParam_17.c)
 */

HRESULT __thiscall BindCtx_RegisterObjectParam_10(IBindCtx *this, int a2, LPBC *ppbc)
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
  BindCtx = BindCtx_AddObjectParam_17(*ppbc, a2);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  return BindCtx;
}
