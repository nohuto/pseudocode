/*
 * XREFs of ?_GetValueAndValueString@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@PAPAUIPropertyValue@@PAPAG@Z @ 0x69B40A8A
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z @ 0x69B40428 (-_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CSummaryPage::_GetValueAndValueString(
        CSummaryPage *this,
        struct IPropertyProvider *a2,
        struct IPropertyDescription *a3,
        struct IPropertyValue **a4,
        unsigned __int16 **a5)
{
  int PropVariant; // edi
  IUnknown *punk; // [esp+1Ch] [ebp-3Ch] BYREF
  unsigned int v8[5]; // [esp+20h] [ebp-38h] BYREF
  PROPVARIANT pvar; // [esp+34h] [ebp-24h] BYREF
  int v10; // [esp+54h] [ebp-4h]

  *a4 = 0;
  *a5 = 0;
  PropVariant = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, unsigned int *))a3->lpVtbl->GetPropertyKey)(
                  a3->lpVtbl->GetPropertyKey,
                  a3,
                  v8);
  if ( PropVariant >= 0 )
  {
    PropVariant = (*(int (__thiscall **)(_DWORD, struct IPropertyProvider *, unsigned int *, GUID *, IUnknown **))(*(_DWORD *)a2 + 32))(
                    *(_DWORD *)(*(_DWORD *)a2 + 32),
                    a2,
                    v8,
                    &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    &punk);
    if ( PropVariant >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v10 = 0;
      PropVariant = IUnknown_GetPropVariant((CMultipleValues *)punk, &pvar);
      if ( PropVariant >= 0 )
      {
        PropVariant = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *), struct IPropertyDescription *, PROPVARIANT *, _DWORD, unsigned __int16 **))a3->lpVtbl->FormatForDisplay)(
                        a3->lpVtbl->FormatForDisplay,
                        a3,
                        &pvar,
                        0,
                        a5);
        if ( PropVariant >= 0 )
          IUnknown_Set((IUnknown **)a4, punk);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      PropVariantClear(&pvar);
    }
  }
  return PropVariant;
}
