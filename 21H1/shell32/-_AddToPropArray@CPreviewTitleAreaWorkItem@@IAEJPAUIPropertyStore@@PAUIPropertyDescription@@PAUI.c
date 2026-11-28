/*
 * XREFs of ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@@Z @ 0x69BEDD47
 * Callers:
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionList@@PAUIPropertyStoreCache@@@Z @ 0x69BED813 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IAEXPAUIPropertyStore@@PAUIPropertyDescriptionLi.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69BEDC6A (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPrope.c)
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z @ 0x69BEDFB2 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetValue@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStoreCache@@PAUIPropertyStore@@U_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BEC2A6 (-_GetValue@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStoreCache@@PAUIPropertyStore@@U_tagproper.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x69BED799 (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT.c)
 */

int __thiscall CPreviewTitleAreaWorkItem::_AddToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // eax
  int Value; // esi
  void *v6; // eax
  struct _tagpropertykey v8[2]; // [esp-18h] [ebp-64h] BYREF
  CPreviewTitleAreaWorkItem *v9; // [esp+10h] [ebp-3Ch]
  struct IPropertyStoreCache *v10; // [esp+14h] [ebp-38h]
  LPVOID pv; // [esp+18h] [ebp-34h] BYREF
  struct _tagpropertykey v12; // [esp+1Ch] [ebp-30h] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-1Ch] BYREF
  enum PROPDESC_VIEW_FLAGS v14; // [esp+40h] [ebp-Ch] BYREF

  pv = a2;
  v10 = a4;
  lpVtbl = a3->lpVtbl;
  v9 = this;
  Value = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_VIEW_FLAGS *), struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))lpVtbl->GetViewFlags)(
            lpVtbl->GetViewFlags,
            a3,
            &v14);
  if ( Value >= 0 )
  {
    Value = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
              a3->lpVtbl->GetPropertyKey,
              a3,
              &v12);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      qmemcpy(v8, &v12, 0x14u);
      Value = CPreviewTitleAreaWorkItem::_GetValue(0, v10, (struct IPropertyStore *)pv, v8[0], &pvar);
      if ( Value >= 0 )
      {
        Value = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *), struct IPropertyDescription *, PROPVARIANT *, _DWORD, LPVOID *))a3->lpVtbl->FormatForDisplay)(
                  a3->lpVtbl->FormatForDisplay,
                  a3,
                  &pvar,
                  0,
                  &pv);
        if ( Value >= 0 )
        {
          v6 = pv;
          if ( *(_WORD *)pv )
          {
            Value = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(v9, &v12, &pvar, v14);
            v6 = pv;
          }
          else
          {
            Value = -2147024809;
          }
          CoTaskMemFree(v6);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return Value;
}
