/*
 * XREFs of BindCtx_SetMode_5 @ 0x69AD2FB1
 * Callers:
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@@Z @ 0x69AD3B0C (-RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecuri.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z @ 0x69AD3EF2 (-_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall BindCtx_SetMode_5(IBindCtx *a1, int a2, LPBC *ppbc)
{
  HRESULT BindCtx; // edi
  unsigned int v7[2]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+1Ch] [ebp-Ch]
  int v9; // [esp+20h] [ebp-8h]

  BindCtx = 0;
  *ppbc = a1;
  if ( a1 )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))a1->AddRef)(a1->AddRef, a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, ppbc);
    if ( BindCtx < 0 )
      return BindCtx;
  }
  v7[1] = 0;
  v9 = 0;
  v7[0] = 16;
  v8 = a2;
  if ( a1 )
  {
    BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), IBindCtx *, unsigned int *))a1->GetBindOptions)(
                a1->GetBindOptions,
                a1,
                v7);
    v8 = a2;
  }
  if ( BindCtx < 0
    || (BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), _DWORD, unsigned int *))(*ppbc)->SetBindOptions)(
                    (*ppbc)->SetBindOptions,
                    *ppbc,
                    v7),
        BindCtx < 0) )
  {
    SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
