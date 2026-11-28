/*
 * XREFs of ?GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69AC32D0
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z @ 0x69AC42E8 (-_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AAEJPAUIItemStore@@PAUIShellFolder@@PAUIPropertyStore@@@Z @ 0x69AC3B6A (-_AggregatePropertiesFromItems@CCategoryEntry@@AAEJPAUIItemStore@@PAUIShellFolder@@PAUIPropertyS.c)
 *     ?_GetPropertyStore@CCategoryEntry@@AAEJPAPAUIPropertyStore@@@Z @ 0x69AC4284 (-_GetPropertyStore@CCategoryEntry@@AAEJPAPAUIPropertyStore@@@Z.c)
 */

HRESULT __thiscall CCategoryEntry::GetPropertyStore(
        int **this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT PropertyStore; // edi
  int *v7; // eax
  int v8; // eax
  struct IPropertyStore *v9; // ebx
  CCategoryEntry *v10; // ebx
  int v11; // eax
  struct _DSA *v12; // ecx
  int v13; // edx
  DWORD *ItemPtr; // eax
  const struct _GUID *v16; // [esp+14h] [ebp-50h]
  void **v17; // [esp+18h] [ebp-4Ch]
  int StackCookie; // [esp+20h] [ebp-44h]
  struct IPropertyStore *StackCookie_4; // [esp+24h] [ebp-40h] BYREF
  CCategoryEntry *v20; // [esp+28h] [ebp-3Ch]
  struct IShellFolder *v21; // [esp+2Ch] [ebp-38h]
  struct IItemStore *v22; // [esp+30h] [ebp-34h]
  void **v23; // [esp+34h] [ebp-30h]
  struct _tagpropertykey ppv; // [esp+38h] [ebp-2Ch] BYREF
  __int16 v25[4]; // [esp+4Ch] [ebp-18h] BYREF
  __int64 v26; // [esp+54h] [ebp-10h]

  v22 = a2;
  v21 = a3;
  v23 = a5;
  *a5 = 0;
  v20 = (CCategoryEntry *)this;
  PropertyStore = CCategoryEntry::_GetPropertyStore((CCategoryEntry *)this, &StackCookie_4);
  if ( PropertyStore >= 0 )
  {
    v7 = this[2];
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = StackCookie_4;
    v25[0] = 21;
    v26 = v8;
    PropertyStore = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, const PROPERTYKEY *, __int16 *))StackCookie_4->lpVtbl->SetValue)(
                      StackCookie_4->lpVtbl->SetValue,
                      StackCookie_4,
                      &PKEY_FileCount,
                      v25);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CMultipleValues_CreateInstance(
                        PKEY_ItemsInStack,
                        0,
                        &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                        &ppv,
                        v16,
                        v17);
      if ( PropertyStore >= 0 )
      {
        v10 = v20;
        v11 = 0;
        StackCookie = 0;
        do
        {
          v12 = (struct _DSA *)*((_DWORD *)v10 + 2);
          if ( v12 )
            v13 = *(_DWORD *)v12;
          else
            v13 = 0;
          if ( v11 >= v13 )
            break;
          if ( v11 >= 10 )
            break;
          ItemPtr = (DWORD *)g_pfn_DSA_GetItemPtr(v12, v11);
          memset(&ppv.fmtid.Data3, 0, 14);
          ppv.fmtid.Data2 = 20;
          ppv.pid = *ItemPtr;
          *(_DWORD *)&ppv.fmtid.Data4[4] = ItemPtr[1];
          PropertyStore = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1
                                                                                          + 36))(
                            *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 36),
                            ppv.fmtid.Data1,
                            &ppv.fmtid.Data2);
          v11 = ++StackCookie;
        }
        while ( PropertyStore >= 0 );
        v9 = StackCookie_4;
        if ( PropertyStore >= 0 )
        {
          PropertyStore = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1
                                                                                          + 20))(
                            *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 20),
                            ppv.fmtid.Data1,
                            &ppv.fmtid.Data2);
          if ( PropertyStore >= 0 )
          {
            PropertyStore = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, int *, unsigned __int16 *))v9->lpVtbl->SetValue)(
                              v9->lpVtbl->SetValue,
                              v9,
                              PKEY_ItemsInStack,
                              &ppv.fmtid.Data2);
            if ( PropertyStore >= 0 )
            {
              PropertyStore = CCategoryEntry::_AggregatePropertiesFromItems(v20, v22, v21, v9);
              if ( PropertyStore >= 0 )
                PropertyStore = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, void **))v9->lpVtbl->QueryInterface)(
                                  v9->lpVtbl->QueryInterface,
                                  v9,
                                  &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  v23);
            }
            PropVariantClear((PROPVARIANT *)&ppv.fmtid.Data2);
          }
        }
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)ppv.fmtid.Data1 + 8))(
          *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 8),
          ppv.fmtid.Data1);
      }
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
  }
  return PropertyStore;
}
