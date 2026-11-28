/*
 * XREFs of ?_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z @ 0x69A58076
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AAEJXZ @ 0x69A58C6F (-_UpdateBasket@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69A573DF (-_FindItemInView@CScopeDialog@@AAEJPAUIFolderView2@@PAUIShellItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPropvarForExclusion@CScopeDialog@@AAEJPAUIShellItem@@0PAUtagPROPVARIANT@@@Z @ 0x69A57781 (-_GetPropvarForExclusion@CScopeDialog@@AAEJPAUIShellItem@@0PAUtagPROPVARIANT@@@Z.c)
 *     ?_ModifyExclusionOnItem@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIFolderView2@@PBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x69A58197 (-_ModifyExclusionOnItem@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIFolderView2@@PBU_ITEMID_CHILD@@UtagPR.c)
 */

HRESULT __thiscall CScopeDialog::_ModifyExclusion(
        CScopeDialog *this,
        enum PKA_FLAGS a2,
        struct IShellItem *a3,
        struct IScopeItem *a4)
{
  HRESULT PropvarForExclusion; // edi
  CScopeDialog *v6; // ecx
  CScopeDialog *v7; // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, struct IShellItem *, int); // ecx
  int v10; // [esp-Ch] [ebp-48h]
  LPVOID pv; // [esp+14h] [ebp-28h] BYREF
  struct IFolderView2 *v12; // [esp+18h] [ebp-24h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-20h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-1Ch] BYREF

  pv = a4;
  v10 = *((_DWORD *)this + 7);
  PropvarForExclusion = (*(int (__thiscall **)(_DWORD, int, GUID *, struct IFolderView2 **))(*(_DWORD *)v10 + 68))(
                          *(_DWORD *)(*(_DWORD *)v10 + 68),
                          v10,
                          &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                          &v12);
  if ( PropvarForExclusion >= 0 )
  {
    PropvarForExclusion = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, IUnknown **))(*(_DWORD *)pv + 60))(
                            *(_DWORD *)(*(_DWORD *)pv + 60),
                            pv,
                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &punk);
    if ( PropvarForExclusion >= 0 )
    {
      PropvarForExclusion = CScopeDialog::_GetPropvarForExclusion(v6, (struct IShellItem *)punk, a3, &pvar);
      if ( PropvarForExclusion >= 0 )
      {
        PropvarForExclusion = CScopeDialog::_FindItemInView(this, v12, punk, (struct _ITEMID_CHILD **)&pv);
        if ( PropvarForExclusion >= 0 )
        {
          PropvarForExclusion = CScopeDialog::_ModifyExclusionOnItem(
                                  v7,
                                  a2,
                                  v12,
                                  (const struct _ITEMID_CHILD *)pv,
                                  pvar);
          if ( PropvarForExclusion >= 0 )
          {
            v8 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int))(**((_DWORD **)this + 8) + 60);
            PropvarForExclusion = v8(v8, *((_DWORD *)this + 8), a3, 4);
          }
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v12->lpVtbl->Release)(
      v12->lpVtbl->Release,
      v12);
  }
  return PropvarForExclusion;
}
