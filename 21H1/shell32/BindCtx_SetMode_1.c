/*
 * XREFs of BindCtx_SetMode_1 @ 0x69A2860C
 * Callers:
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall BindCtx_SetMode_1(IBindCtx *this, LPBC *ppbc)
{
  HRESULT BindCtx; // edi
  int v4; // eax
  unsigned int v6[2]; // [esp+14h] [ebp-18h] BYREF
  int v7; // [esp+1Ch] [ebp-10h]
  int v8; // [esp+20h] [ebp-Ch]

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
  v6[1] = 0;
  v7 = 0;
  v8 = 0;
  v6[0] = 16;
  if ( this )
  {
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), IBindCtx *, unsigned int *))this->GetBindOptions)(
           this->GetBindOptions,
           this,
           v6);
    v7 = 0;
    BindCtx = v4;
  }
  if ( BindCtx < 0
    || (BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), _DWORD, unsigned int *))(*ppbc)->SetBindOptions)(
                    (*ppbc)->SetBindOptions,
                    *ppbc,
                    v6),
        BindCtx < 0) )
  {
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
