/*
 * XREFs of ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AAEJPBU_ITEMID_CHILD@@PAUIPropertyStore@@ABUtagPROPVARIANT@@@Z @ 0x69CA2B10
 * Callers:
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@K@Z @ 0x69CA3150 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLibraryPropHandler::_UpdateDefaultSaveValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        struct IPropertyStore *a3,
        const struct tagPROPVARIANT *a4)
{
  int v4; // edi
  int v5; // ecx
  PROPVARIANT pvar; // [esp+18h] [ebp-24h] BYREF
  unsigned int v9; // [esp+28h] [ebp-14h] BYREF
  void *v10; // [esp+2Ch] [ebp-10h] BYREF
  unsigned int v11; // [esp+30h] [ebp-Ch] BYREF

  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, const struct tagPROPVARIANT *))a3->lpVtbl->SetValue)(
         a3->lpVtbl->SetValue,
         a3,
         &PKEY_DefaultSaveLocationDisplay,
         a4);
  if ( v4 >= 0 )
  {
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, void **))a3->lpVtbl->QueryInterface)(
           a3->lpVtbl->QueryInterface,
           a3,
           &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, unsigned int *))(*(_DWORD *)v10 + 20))(
             *(_DWORD *)(*(_DWORD *)v10 + 20),
             v10,
             &v9,
             &v11);
      if ( v4 >= 0 )
      {
        pvar.vt = 65;
        v5 = *((_DWORD *)this + 80);
        pvar.hVal.QuadPart = __PAIR64__(v9, v11);
        v4 = (*(int (__thiscall **)(_DWORD, int, const struct _ITEMID_CHILD *, int *, PROPVARIANT *))(*(_DWORD *)v5 + 76))(
               *(_DWORD *)(*(_DWORD *)v5 + 76),
               v5,
               a2,
               PKEY_DefaultSaveLocationIconContainer,
               &pvar);
        PropVariantClear(&pvar);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
  return v4;
}
