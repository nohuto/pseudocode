/*
 * XREFs of ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIPropertyStore@@@Z @ 0x69BA629C
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@IPAPAU_ITEMID_CHILD@@@Z @ 0x69BA6378 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CAppSuggestedLocationsFolder::_AddNameToPropertyStore(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *pidl,
        struct IPropertyStore *a3)
{
  HRESULT v3; // edi
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-30h] BYREF
  void *ppv; // [esp+14h] [ebp-2Ch] BYREF
  VARIANT pVar; // [esp+18h] [ebp-28h] BYREF
  PROPVARIANT pPropVar; // [esp+28h] [ebp-18h] BYREF

  v3 = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
  if ( v3 >= 0 )
  {
    memset(&pVar, 0, sizeof(pVar));
    v3 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)ppv + 68))(
           *(_DWORD *)(*(_DWORD *)ppv + 68),
           ppv,
           ppidlLast,
           &PKEY_ItemNameDisplay,
           &pVar);
    if ( v3 >= 0 )
    {
      memset(&pPropVar, 0, sizeof(pPropVar));
      v3 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v3 >= 0 )
      {
        v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->SetValue)(
               a3->lpVtbl->SetValue,
               a3,
               &PKEY_ItemNameDisplay,
               &pPropVar);
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
