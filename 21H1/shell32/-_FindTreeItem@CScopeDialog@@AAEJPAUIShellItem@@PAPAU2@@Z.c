/*
 * XREFs of ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0 (-OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z.c)
 *     ?OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z @ 0x69A55E40 (-OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z.c)
 *     ?_DisplayNewScope@CScopeDialog@@AAEJXZ @ 0x69A56D08 (-_DisplayNewScope@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0 (-_RemoveAll@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ @ 0x69A58944 (-_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x69A54E54 (BindCtx_CreateWithObjectParam_2.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CScopeDialog::_FindTreeItem(CScopeDialog *this, struct IShellItem *a2, struct IShellItem **a3)
{
  HRESULT Related; // edi
  int v5; // ecx
  void *v6; // ebx
  int v7; // eax
  int v8; // edx
  int (__thiscall *v9)(_DWORD, _DWORD, IUnknown *, int, IUnknown **); // ecx
  int v10; // ecx
  struct ICompositionProcessor *v12; // [esp+0h] [ebp-3Ch]
  int *v13; // [esp+4h] [ebp-38h]
  void *v15; // [esp+1Ch] [ebp-20h] BYREF
  int i; // [esp+20h] [ebp-1Ch]
  IUnknown *punk; // [esp+24h] [ebp-18h] BYREF
  void *v18; // [esp+28h] [ebp-14h] BYREF
  struct IShellItem v19; // [esp+2Ch] [ebp-10h] BYREF
  IUnknown *ppunk; // [esp+30h] [ebp-Ch] BYREF
  _BYTE v21[4]; // [esp+34h] [ebp-8h] BYREF

  *a3 = 0;
  Related = IsAutoList((int)a2, &v19, v12, v13);
  if ( Related >= 0 )
  {
    if ( !v19.lpVtbl || IsLibrary(a2) || (*((_BYTE *)this + 44) & 2) != 0 )
    {
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2->lpVtbl->QueryInterface,
               a2,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    }
    else
    {
      Related = BindCtx_CreateWithObjectParam_2((LPBC *)&v15);
      if ( Related >= 0 )
      {
        Related = GetRelatedItem<IIdentityName>(
                    a2,
                    (unsigned int)v15,
                    v5,
                    (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v19);
        if ( Related >= 0 )
        {
          ppunk = (IUnknown *)*((_DWORD *)this + 24);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->AddRef)(ppunk->AddRef, ppunk);
          v6 = v15;
          v7 = 1;
          v8 = 5;
          for ( i = 1; v7; v7 = i )
          {
            v9 = *(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, int, IUnknown **))(**((_DWORD **)this + 8) + 72);
            if ( v9(v9, *((_DWORD *)this + 8), ppunk, v8, &punk) )
              break;
            IUnknown_Set(&ppunk, punk);
            Related = GetRelatedItem<IIdentityName>(
                        ppunk,
                        (unsigned int)v6,
                        v10,
                        (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v18);
            if ( Related >= 0 )
            {
              if ( !(*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, void *, int, _BYTE *))v19.lpVtbl->QueryInterface
                     + 7))(
                      *((_DWORD *)v19.lpVtbl->QueryInterface + 7),
                      v19.lpVtbl,
                      v18,
                      0x10000000,
                      v21) )
              {
                i = 0;
                Related = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, struct IShellItem **))ppunk->QueryInterface)(
                            ppunk->QueryInterface,
                            ppunk,
                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            a3);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
            v8 = 0;
            if ( Related < 0 )
              break;
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(
            ppunk->Release,
            ppunk);
          if ( i )
            Related = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                        a2->lpVtbl->QueryInterface,
                        a2,
                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        a3);
          (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v19.lpVtbl->QueryInterface + 2))(
            *((_DWORD *)v19.lpVtbl->QueryInterface + 2),
            v19.lpVtbl);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
    }
  }
  return Related;
}
