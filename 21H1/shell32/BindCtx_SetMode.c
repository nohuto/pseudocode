/*
 * XREFs of BindCtx_SetMode @ 0x69914163
 * Callers:
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall BindCtx_SetMode(IBindCtx *this, LPBC *ppbc)
{
  HRESULT BindCtx; // edi
  unsigned int v5[2]; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+18h] [ebp-Ch]
  int v7; // [esp+1Ch] [ebp-8h]

  BindCtx = 0;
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
  v5[1] = 0;
  v7 = 0;
  v5[0] = 16;
  v6 = 4096;
  if ( this )
  {
    BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), IBindCtx *, unsigned int *))this->GetBindOptions)(
                this->GetBindOptions,
                this,
                v5);
    v6 = 4096;
  }
  if ( BindCtx < 0
    || (BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), _DWORD, unsigned int *))(*ppbc)->SetBindOptions)(
                    (*ppbc)->SetBindOptions,
                    *ppbc,
                    v5),
        BindCtx < 0) )
  {
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
