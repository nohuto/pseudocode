/*
 * XREFs of ?_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB714
 * Callers:
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69A0EED0 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIProp.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z @ 0x69A0F38D (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB1B1 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionL.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89 (-_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x69BEB12E (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIAN.c)
 *     ?_GetValue@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStoreCache@@PAUIPropertyStore@@U_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BEC2A6 (-_GetValue@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStoreCache@@PAUIPropertyStore@@U_tagproper.c)
 */

int __thiscall CMetadataExtractorWorkItem::_AddToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // eax
  int Value; // esi
  BOOL v7; // edi
  CMetadataExtractorWorkItem *v8; // ecx
  struct _tagpropertykey v10; // [esp-18h] [ebp-68h] BYREF
  int *v11; // [esp+Ch] [ebp-44h]
  CMetadataExtractorWorkItem *v12; // [esp+10h] [ebp-40h]
  LPVOID pv; // [esp+14h] [ebp-3Ch] BYREF
  struct IPropertyStore *v14; // [esp+18h] [ebp-38h] BYREF
  struct _tagpropertykey v15; // [esp+1Ch] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-20h] BYREF
  _BYTE v17[4]; // [esp+44h] [ebp-Ch] BYREF
  enum PROPDESC_VIEW_FLAGS v18; // [esp+48h] [ebp-8h] BYREF

  v14 = a2;
  pv = a4;
  v11 = a5;
  lpVtbl = a3->lpVtbl;
  v12 = this;
  Value = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_VIEW_FLAGS *), struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))lpVtbl->GetViewFlags)(
            lpVtbl->GetViewFlags,
            a3,
            &v18);
  if ( Value >= 0 )
  {
    Value = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
              a3->lpVtbl->GetPropertyKey,
              a3,
              &v15);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      qmemcpy(&v10, &v15, sizeof(v10));
      Value = CPreviewTitleAreaWorkItem::_GetValue(0, (struct IPropertyStoreCache *)pv, v14, v10, &pvar);
      if ( Value >= 0 )
      {
        v7 = 0;
        Value = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *), struct IPropertyDescription *, PROPVARIANT *, _DWORD, LPVOID *))a3->lpVtbl->FormatForDisplay)(
                  a3->lpVtbl->FormatForDisplay,
                  a3,
                  &pvar,
                  0,
                  &pv);
        if ( Value >= 0 )
        {
          v8 = v12;
          if ( *((_DWORD *)v12 + 17) == 1 )
          {
            v7 = 1;
          }
          else
          {
            ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_TYPE_FLAGS, PROPDESC_TYPE_FLAGS *), struct IPropertyDescription *, int, _BYTE *))a3->lpVtbl->GetTypeFlags)(
              a3->lpVtbl->GetTypeFlags,
              a3,
              2,
              v17);
            if ( (v17[0] & 2) != 0 )
            {
              v7 = 1;
            }
            else if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, struct IPropertyStore **))v14->lpVtbl->QueryInterface)(
                        v14->lpVtbl->QueryInterface,
                        v14,
                        &_GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
                        &v14) >= 0 )
            {
              v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, DWORD *), struct IPropertyStore *, struct _tagpropertykey *))v14->lpVtbl->GetCount)(
                     v14->lpVtbl->GetCount,
                     v14,
                     &v15) != 0;
              ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v14->lpVtbl->Release)(
                v14->lpVtbl->Release,
                v14);
            }
            v8 = v12;
          }
          if ( !*(_WORD *)pv && (v7 || (v18 & 0x20) != 0) )
          {
            Value = -2147024809;
          }
          else
          {
            Value = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(v8, &v15, &pvar, v18, v7);
            if ( v11 && !v7 )
              *v11 = 1;
          }
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return Value;
}
