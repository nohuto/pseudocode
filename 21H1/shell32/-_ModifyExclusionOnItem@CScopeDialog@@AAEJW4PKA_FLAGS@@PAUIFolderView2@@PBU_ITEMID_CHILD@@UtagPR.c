/*
 * XREFs of ?_ModifyExclusionOnItem@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIFolderView2@@PBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x69A58197
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z @ 0x69A58076 (-_ModifyExclusion@CScopeDialog@@AAEJW4PKA_FLAGS@@PAUIShellItem@@PAUIScopeItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CScopeDialog::_ModifyExclusionOnItem(
        CScopeDialog *this,
        enum PKA_FLAGS a2,
        struct IFolderView2 *a3,
        const struct _ITEMID_CHILD *a4,
        struct tagPROPVARIANT a5)
{
  HRESULT v5; // edi
  int v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-54h]
  void **v9; // [esp+4h] [ebp-50h]
  struct _tagpropertykey ppv; // [esp+14h] [ebp-40h] BYREF
  PROPVARIANT v11; // [esp+28h] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+38h] [ebp-1Ch] BYREF

  *(struct tagPROPVARIANT *)&ppv.fmtid.Data2 = a5;
  memset(&v11, 0, sizeof(v11));
  v5 = ((int (__thiscall *)(DEPRECATED_HRESULT (__stdcall *)(IFolderView2 *, LPCITEMIDLIST, const PROPERTYKEY *const, PROPVARIANT *), struct IFolderView2 *, const struct _ITEMID_CHILD *, int *, PROPVARIANT *))a3->lpVtbl->GetViewProperty)(
         a3->lpVtbl->GetViewProperty,
         a3,
         a4,
         PKEY_Shell_Exclusion,
         &v11);
  if ( v5 >= 0 )
  {
    v5 = CMultipleValues_CreateInstance(
           PKEY_Shell_Exclusion,
           &v11,
           &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
           &ppv,
           v8,
           v9);
    if ( v5 < 0 )
    {
LABEL_12:
      PropVariantClear(&v11);
      return v5;
    }
    if ( a2 == PKA_APPEND )
    {
      v6 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1 + 36))(
             *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 36),
             ppv.fmtid.Data1,
             &ppv.fmtid.Data2);
    }
    else
    {
      if ( a2 != PKA_DELETE )
        goto LABEL_8;
      v6 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1 + 40))(
             *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 40),
             ppv.fmtid.Data1,
             &ppv.fmtid.Data2);
    }
    v5 = v6;
LABEL_8:
    if ( v5 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v5 = (*(int (__thiscall **)(_DWORD, unsigned int, PROPVARIANT *))(*(_DWORD *)ppv.fmtid.Data1 + 20))(
             *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 20),
             ppv.fmtid.Data1,
             &pvar);
      if ( v5 >= 0 )
      {
        v5 = ((int (__thiscall *)(DEPRECATED_HRESULT (__stdcall *)(IFolderView2 *, LPCITEMIDLIST, const PROPERTYKEY *const, const PROPVARIANT *const), struct IFolderView2 *, const struct _ITEMID_CHILD *, int *, PROPVARIANT *))a3->lpVtbl->SetViewProperty)(
               a3->lpVtbl->SetViewProperty,
               a3,
               a4,
               PKEY_Shell_Exclusion,
               &pvar);
        PropVariantClear(&pvar);
      }
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)ppv.fmtid.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 8),
      ppv.fmtid.Data1);
    goto LABEL_12;
  }
  return v5;
}
