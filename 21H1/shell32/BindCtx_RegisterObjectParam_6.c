/*
 * XREFs of BindCtx_RegisterObjectParam_6 @ 0x69B896FC
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x69B89674 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 */

HRESULT __thiscall BindCtx_RegisterObjectParam_6(IBindCtx *this, int a2, LPBC *ppbc)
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
  BindCtx = BindCtx_AddObjectParam_1(*ppbc, (int)L"Folder Enum Mode", a2);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  return BindCtx;
}
