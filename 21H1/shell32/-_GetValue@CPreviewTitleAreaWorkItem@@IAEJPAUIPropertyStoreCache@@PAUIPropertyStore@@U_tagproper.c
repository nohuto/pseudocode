/*
 * XREFs of ?_GetValue@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStoreCache@@PAUIPropertyStore@@U_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BEC2A6
 * Callers:
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB714 (-_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAU.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@@Z @ 0x69BEDD47 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPreviewTitleAreaWorkItem::_GetValue(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyStore *a3,
        struct _tagpropertykey a4,
        struct tagPROPVARIANT *a5)
{
  struct IPropertyStore *v5; // edx
  struct tagPROPVARIANT *v6; // ecx
  int v7; // edi
  struct tagPROPVARIANT *v9; // [esp+10h] [ebp-20h]
  unsigned int v10[5]; // [esp+14h] [ebp-1Ch] BYREF
  _BYTE v11[4]; // [esp+28h] [ebp-8h] BYREF

  v5 = a3;
  qmemcpy(v10, &a4, sizeof(v10));
  v6 = a5;
  v9 = a5;
  if ( a2 )
  {
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStoreCache *, const PROPERTYKEY *const, PROPVARIANT *, PSC_STATE *), struct IPropertyStoreCache *, unsigned int *, struct tagPROPVARIANT *, _BYTE *))a2->lpVtbl->GetValueAndState)(
           a2->lpVtbl->GetValueAndState,
           a2,
           v10,
           a5,
           v11);
    if ( v7 >= 0 )
      return v7;
    v6 = v9;
    v5 = a3;
  }
  v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, unsigned int *, struct tagPROPVARIANT *))v5->lpVtbl->GetValue)(
         v5->lpVtbl->GetValue,
         v5,
         v10,
         v6);
  if ( v7 >= 0 && a2 )
    ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyStoreCache *, const PROPERTYKEY *const, const PROPVARIANT *, PSC_STATE), struct IPropertyStoreCache *, unsigned int *, struct tagPROPVARIANT *, _DWORD))a2->lpVtbl->SetValueAndState)(
      a2->lpVtbl->SetValueAndState,
      a2,
      v10,
      v9,
      0);
  return v7;
}
