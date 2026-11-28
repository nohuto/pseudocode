/*
 * XREFs of ?_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z @ 0x69B40428
 * Callers:
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@@Z @ 0x69B40328 (-_AddPropertiesFromPropListToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create@PROPLISTVIEWDATA@@SGJPAUIPropertyStoreCapabilities@@PAUIPropertyDescription@@PAUIPropertyValue@@PAPAU1@@Z @ 0x69B3FB88 (-Create@PROPLISTVIEWDATA@@SGJPAUIPropertyStoreCapabilities@@PAUIPropertyDescription@@PAUIPropert.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SGXPAU1@@Z @ 0x69B3FDC8 (-Destroy@PROPLISTVIEWDATA@@SGXPAU1@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AAEXPBG@Z @ 0x69B4058A (-_AddPropertyGroup@CSummaryPage@@AAEXPBG@Z.c)
 *     ?_AddPropertyValue@CSummaryPage@@AAEJPAUPROPLISTVIEWDATA@@PBG1@Z @ 0x69B405FD (-_AddPropertyValue@CSummaryPage@@AAEJPAUPROPLISTVIEWDATA@@PBG1@Z.c)
 *     ?_GetValueAndValueString@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@PAPAUIPropertyValue@@PAPAG@Z @ 0x69B40A8A (-_GetValueAndValueString@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@PAPAUI.c)
 */

int __thiscall CSummaryPage::_AddPropertyDescriptionToUI(
        CSummaryPage *this,
        struct IPropertyDescriptionVtbl *a2,
        struct IPropertyDescription *a3)
{
  int ValueAndValueString; // edi
  CSummaryPage *v4; // ecx
  struct IPropertyValue *v6; // [esp+0h] [ebp-30h]
  struct PROPLISTVIEWDATA **v7; // [esp+4h] [ebp-2Ch]
  IPropertyDescription v9; // [esp+10h] [ebp-20h] BYREF
  struct IPropertyStoreCapabilities *v10; // [esp+14h] [ebp-1Ch] BYREF
  void *v11; // [esp+18h] [ebp-18h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-14h] BYREF
  unsigned __int16 *v13; // [esp+20h] [ebp-10h] BYREF
  unsigned int v14; // [esp+24h] [ebp-Ch] BYREF
  _BYTE v15[4]; // [esp+28h] [ebp-8h] BYREF

  v9.lpVtbl = a2;
  ValueAndValueString = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, LPWSTR *), struct IPropertyDescription *, unsigned __int16 **))a3->lpVtbl->GetDisplayName)(
                          a3->lpVtbl->GetDisplayName,
                          a3,
                          &v13);
  if ( ValueAndValueString >= 0
    || (ValueAndValueString = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, LPWSTR *), struct IPropertyDescription *, unsigned __int16 **))a3->lpVtbl->GetCanonicalName)(
                                a3->lpVtbl->GetCanonicalName,
                                a3,
                                &v13),
        ValueAndValueString >= 0) )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_TYPE_FLAGS, PROPDESC_TYPE_FLAGS *), struct IPropertyDescription *, int, _BYTE *))a3->lpVtbl->GetTypeFlags)(
      a3->lpVtbl->GetTypeFlags,
      a3,
      4,
      v15);
    if ( (v15[0] & 4) != 0 )
    {
      CSummaryPage::_AddPropertyGroup(this, v13);
    }
    else
    {
      ValueAndValueString = CSummaryPage::_GetValueAndValueString(
                              v4,
                              (struct IPropertyProvider *)v9.lpVtbl,
                              a3,
                              (struct IPropertyValue **)&v10,
                              (unsigned __int16 **)&pv);
      if ( ValueAndValueString >= 0 )
      {
        ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPDESC_VIEW_FLAGS *), struct IPropertyDescription *, unsigned int *))a3->lpVtbl->GetViewFlags)(
          a3->lpVtbl->GetViewFlags,
          a3,
          &v14);
        if ( (v14 & 0x20) == 0 || *(_WORD *)pv )
        {
          ValueAndValueString = (*(int (__thiscall **)(_DWORD, struct IPropertyDescriptionVtbl *, GUID *, void **))v9.lpVtbl->QueryInterface)(
                                  *(_DWORD *)v9.lpVtbl->QueryInterface,
                                  v9.lpVtbl,
                                  &_GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
                                  &v11);
          if ( ValueAndValueString >= 0 )
          {
            ValueAndValueString = PROPLISTVIEWDATA::Create((IUnknown *)a3, v11, (IUnknown *)v10, &v9, v6, v7);
            if ( ValueAndValueString >= 0
              && CSummaryPage::_AddPropertyValue(
                   this,
                   (struct PROPLISTVIEWDATA *)v9.lpVtbl,
                   v13,
                   (const unsigned __int16 *)pv) < 0 )
            {
              PROPLISTVIEWDATA::Destroy((int *)v9.lpVtbl);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
          }
        }
        CoTaskMemFree(pv);
        ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStoreCapabilities *), struct IPropertyStoreCapabilities *))v10->lpVtbl->Release)(
          v10->lpVtbl->Release,
          v10);
      }
    }
    CoTaskMemFree(v13);
  }
  return ValueAndValueString;
}
