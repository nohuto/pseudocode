/*
 * XREFs of ?_GetPropertyDescriptionListFromStore@CIconListControl@@AAEJPAUIPropertyStore@@PAPAUIPropertyDescriptionList@@PAI@Z @ 0x698E6000
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___ @ 0x699959B4 (IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CIconListControl::_GetPropertyDescriptionListFromStore(
        CIconListControl *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3,
        unsigned int *a4)
{
  int v4; // esi
  const WCHAR *bstrVal; // eax
  void *v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, GUID *, void **); // edi
  unsigned int v10; // [esp+0h] [ebp-54h]
  const char *v11; // [esp+4h] [ebp-50h]
  int v12; // [esp+8h] [ebp-4Ch]
  void **v13; // [esp+18h] [ebp-3Ch] BYREF
  PROPVARIANT v14; // [esp+1Ch] [ebp-38h] BYREF
  PROPVARIANT pvar; // [esp+2Ch] [ebp-28h] BYREF
  void *v16; // [esp+3Ch] [ebp-18h] BYREF
  void *ppv[4]; // [esp+40h] [ebp-14h] BYREF
  int v18; // [esp+50h] [ebp-4h]

  *a3 = 0;
  *a4 = 0;
  pvar.vt = 0;
  v18 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, int *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2->lpVtbl->GetValue,
         a2,
         PKEY_PropList_StatusIcons,
         &pvar);
  if ( v4 < 0 )
    goto LABEL_17;
  if ( (pvar.vt != 31 || !pvar.lVal) && pvar.vt != 8 )
  {
    v4 = -2147023728;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
      (void *)v4,
      v10,
      v11,
      v12);
    goto LABEL_13;
  }
  ppv[0] = 0;
  LOBYTE(v18) = 1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  if ( pvar.vt != 31 && pvar.vt != 8 || (bstrVal = pvar.bstrVal) == 0 )
    bstrVal = &pszSubIdList;
  v6 = (void *)PSGetPropertyDescriptionListFromString(bstrVal, &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, ppv);
  v4 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
      v6,
      v10,
      v11,
      v12);
    goto LABEL_12;
  }
  v16 = 0;
  LOBYTE(v18) = 2;
  v7 = ppv[0];
  v8 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv[0];
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  v4 = v8(v8, v7, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v16);
  if ( v4 < 0 )
    goto LABEL_28;
  if ( !(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v16 + 28))(
          *(_DWORD *)(*(_DWORD *)v16 + 28),
          v16,
          PKEY_StorageProviderCustomStates) )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v16 + 32))(
           *(_DWORD *)(*(_DWORD *)v16 + 32),
           v16,
           PKEY_StorageProviderCustomStates);
    if ( v4 < 0 )
      goto LABEL_28;
    v14.vt = 0;
    LOBYTE(v18) = 3;
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, int *, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2->lpVtbl->GetValue,
           a2,
           PKEY_StorageProviderCustomStates,
           &v14);
    if ( v4 < 0
      || v14.vt
      && (v13 = ppv,
          v4 = IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56_(&v14, &v13),
          v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
        (void *)v4,
        v10,
        v11,
        v12);
      PropVariantClear(&v14);
      goto LABEL_11;
    }
    LOBYTE(v18) = 2;
    PropVariantClear(&v14);
  }
  v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IPropertyDescriptionList **))ppv[0])(
         **(_DWORD **)ppv[0],
         ppv[0],
         &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         a3);
  if ( v4 < 0 )
  {
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
      (void *)v4,
      v10,
      v11,
      v12);
    goto LABEL_11;
  }
  ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT *), _DWORD, unsigned int *))(*a3)->lpVtbl->GetCount)(
    (*a3)->lpVtbl->GetCount,
    *a3,
    a4);
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
LABEL_12:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
LABEL_13:
  PropVariantClear(&pvar);
  return v4;
}
