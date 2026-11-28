/*
 * XREFs of ?GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x10304070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x103044A5 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBU_ITEMIDLIST_ea_103044A5.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x103058A0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@P.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE.c)
 */

int __stdcall CAppInstanceFolder::GetDetailsEx(
        CAppInstanceFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        VARIANT *pVar)
{
  int PropertyFromIDList; // esi
  int IsValid; // eax
  int v6; // eax
  CAppInstanceFolder *v7; // ecx
  void *v8; // eax
  LPVOID pv; // [esp+10h] [ebp-18h] BYREF
  struct IShellFolder *v11; // [esp+14h] [ebp-14h] BYREF
  int v12[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(pVar);
  if ( PropertyFromIDList >= 0 && !pVar->vt )
  {
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    v6 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 4 : 4) - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return -2147024809;
    }
    else
    {
      v11 = 0;
      v13 = 1;
      pv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v7, a2, &v11, (struct _ITEMID_CHILD **)&pv);
      if ( PropertyFromIDList >= 0 )
      {
        v12[0] = 0;
        LOBYTE(v13) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
        PropertyFromIDList = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), struct IShellFolder *, GUID *, int *))v11->lpVtbl->QueryInterface)(
                               v11->lpVtbl->QueryInterface,
                               v11,
                               &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               v12);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = (*(int (__thiscall **)(_DWORD, int, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, VARIANT *))(*(_DWORD *)v12[0] + 68))(
                                 *(_DWORD *)(*(_DWORD *)v12[0] + 68),
                                 v12[0],
                                 a2,
                                 a3,
                                 pVar);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      }
      v8 = pv;
      pv = 0;
      CoTaskMemFree(v8);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    }
  }
  return PropertyFromIDList;
}
