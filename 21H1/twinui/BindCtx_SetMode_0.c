/*
 * XREFs of BindCtx_SetMode_0 @ 0x103231A7
 * Callers:
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x10324216 (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall BindCtx_SetMode_0(IBindCtx *this, LPBC *ppbc)
{
  HRESULT BindCtx; // edi
  int v4; // eax
  _DWORD v6[2]; // [esp+14h] [ebp-18h] BYREF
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
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), IBindCtx *, _DWORD *))this->GetBindOptions)(
           this->GetBindOptions,
           this,
           v6);
    v7 = 0;
    BindCtx = v4;
  }
  if ( BindCtx < 0
    || (BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), _DWORD, _DWORD *))(*ppbc)->SetBindOptions)(
                    (*ppbc)->SetBindOptions,
                    *ppbc,
                    v6),
        BindCtx < 0) )
  {
    SafeRelease<IImageList2>((int *)ppbc);
  }
  return BindCtx;
}
