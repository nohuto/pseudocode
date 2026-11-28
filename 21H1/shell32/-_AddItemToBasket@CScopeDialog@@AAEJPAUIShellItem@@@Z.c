/*
 * XREFs of ?_AddItemToBasket@CScopeDialog@@AAEJPAUIShellItem@@@Z @ 0x69A5647B
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AAEJXZ @ 0x69A58C6F (-_UpdateBasket@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x69A54E54 (BindCtx_CreateWithObjectParam_2.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69A573DF (-_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __thiscall CScopeDialog::_AddItemToBasket(struct IFolderView2 *this, IUnknown *a2)
{
  HRESULT Related; // edi
  int v4; // ecx
  LPVOID v5; // esi
  struct IFolderView2 *v6; // ebx
  int (__thiscall *v7)(_DWORD, struct IFolderView2Vtbl *, GUID *, struct IFolderView2 **); // ecx
  struct ICompositionProcessor *v9; // [esp+0h] [ebp-34h]
  int *v10; // [esp+4h] [ebp-30h]
  LPVOID pv; // [esp+Ch] [ebp-28h] BYREF
  struct IFolderView2 *v12; // [esp+10h] [ebp-24h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-20h] BYREF
  _BYTE v14[20]; // [esp+18h] [ebp-1Ch] BYREF

  v12 = this;
  Related = IsAutoList((int)a2, (struct IShellItem *)&pv, v9, v10);
  if ( Related >= 0 )
  {
    punk = 0;
    if ( !pv || IsLibrary(a2) || ((int)this[11].lpVtbl & 2) != 0 )
    {
      punk = a2;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))a2->AddRef)(a2->AddRef, a2);
    }
    else
    {
      Related = BindCtx_CreateWithObjectParam_2((LPBC *)&pv);
      if ( Related < 0 )
        return Related;
      v5 = pv;
      Related = GetRelatedItem<IIdentityName>(
                  a2,
                  (unsigned int)pv,
                  v4,
                  (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &punk);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    if ( Related >= 0 )
    {
      v6 = v12;
      Related = (*((int (__thiscall **)(_DWORD, struct IFolderView2Vtbl *, IUnknown *))v12[15].lpVtbl->QueryInterface + 3))(
                  *((_DWORD *)v12[15].lpVtbl->QueryInterface + 3),
                  v12[15].lpVtbl,
                  punk);
      if ( Related >= 0 )
      {
        v7 = (int (__thiscall *)(_DWORD, struct IFolderView2Vtbl *, GUID *, struct IFolderView2 **))*((_DWORD *)v6[7].lpVtbl->QueryInterface + 17);
        Related = v7(v7, v6[7].lpVtbl, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v12);
        if ( Related >= 0 )
        {
          if ( CScopeDialog::_FindItemInView((CScopeDialog *)v6, v12, punk, (struct _ITEMID_CHILD **)&pv) >= 0 )
          {
            memset(v14, 0, 16);
            Related = ((int (__thiscall *)(DEPRECATED_HRESULT (__stdcall *)(IFolderView2 *, LPCITEMIDLIST, const PROPERTYKEY *const, const PROPVARIANT *const), struct IFolderView2 *, LPVOID, int *, _BYTE *))v12->lpVtbl->SetViewProperty)(
                        v12->lpVtbl->SetViewProperty,
                        v12,
                        pv,
                        PKEY_Shell_Exclusion,
                        v14);
            CoTaskMemFree(pv);
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v12->lpVtbl->Release)(
            v12->lpVtbl->Release,
            v12);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
  }
  return Related;
}
