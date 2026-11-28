/*
 * XREFs of ?GetSortKeyPtr@CAppListExtensionItem@@UAGJPAPBEPAK@Z @ 0x103DBA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetDisplayProperties@CAppListExtensionItem@@UAGJPAPAUIPropertyStore@@@Z @ 0x103DB700 (-GetDisplayProperties@CAppListExtensionItem@@UAGJPAPAUIPropertyStore@@@Z.c)
 *     ?GenerateSortKey@@YGJPBGPAPAEPAK@Z @ 0x103E1A08 (-GenerateSortKey@@YGJPBGPAPAEPAK@Z.c)
 */

int __stdcall CAppListExtensionItem::GetSortKeyPtr(
        CAppListExtensionItem *this,
        const unsigned __int8 **a2,
        unsigned int *a3)
{
  int DisplayProperties; // edi
  const unsigned __int8 **v4; // esi
  struct IPropertyStore *v5; // esi
  VARTYPE vt; // ax
  unsigned __int8 **v8; // [esp+0h] [ebp-20h]
  unsigned int *v9; // [esp+4h] [ebp-1Ch]
  PROPVARIANT pvar; // [esp+Ch] [ebp-14h] BYREF
  struct IPropertyStore *v11; // [esp+1Ch] [ebp-4h] BYREF

  DisplayProperties = 0;
  *a2 = 0;
  v4 = (const unsigned __int8 **)((char *)this + 24);
  *a3 = 0;
  if ( *((_DWORD *)this + 6) )
    goto LABEL_14;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  DisplayProperties = CAppListExtensionItem::GetDisplayProperties(this, &v11);
  if ( DisplayProperties >= 0 )
  {
    v5 = v11;
    pvar.vt = 0;
    DisplayProperties = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v11->lpVtbl->GetValue)(
                          v11->lpVtbl->GetValue,
                          v11,
                          &PKEY_ItemNameSortOverride,
                          &pvar);
    if ( DisplayProperties < 0 || (vt = pvar.vt) == 0 )
    {
      DisplayProperties = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, int *, PROPVARIANT *))v5->lpVtbl->GetValue)(
                            v5->lpVtbl->GetValue,
                            v5,
                            PKEY_Tile_LongDisplayName,
                            &pvar);
      if ( DisplayProperties < 0 || (vt = pvar.vt) == 0 )
      {
        DisplayProperties = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v5->lpVtbl->GetValue)(
                              v5->lpVtbl->GetValue,
                              v5,
                              &PKEY_ItemNameDisplay,
                              &pvar);
        vt = pvar.vt;
      }
    }
    v4 = (const unsigned __int8 **)((char *)this + 24);
    if ( DisplayProperties >= 0 )
    {
      if ( vt == 31 )
        DisplayProperties = GenerateSortKey((const unsigned __int16 *)this + 14, v8, v9);
      else
        DisplayProperties = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  if ( DisplayProperties >= 0 )
  {
LABEL_14:
    *a2 = *v4;
    *a3 = *((_DWORD *)this + 7);
  }
  return DisplayProperties;
}
