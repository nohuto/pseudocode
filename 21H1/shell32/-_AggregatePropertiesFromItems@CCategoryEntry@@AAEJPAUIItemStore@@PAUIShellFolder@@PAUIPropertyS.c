/*
 * XREFs of ?_AggregatePropertiesFromItems@CCategoryEntry@@AAEJPAUIItemStore@@PAUIShellFolder@@PAUIPropertyStore@@@Z @ 0x69AC3B6A
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69AC32D0 (-GetPropertyStore@CCategoryEntry@@QAEJPAUIItemStore@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 */

HRESULT __thiscall CCategoryEntry::_AggregatePropertiesFromItems(
        CCategoryEntry *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        struct IPropertyStore *a4)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx
  void *ppv; // [esp+14h] [ebp-28h] BYREF
  void *v8; // [esp+18h] [ebp-24h] BYREF
  void *v9; // [esp+1Ch] [ebp-20h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-1Ch] BYREF

  v4 = CreateItemKeyArray((int)this + 8, 1, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v4 = CreateItemArrayFromItemStore(0, a3, a2, ppv, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v8 + 16))(
             *(_DWORD *)(*(_DWORD *)v8 + 16),
             v8,
             8,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v9);
      if ( v4 >= 0 )
      {
        do
        {
          if ( v4 < 0 )
            break;
          memset(&pvar, 0, sizeof(pvar));
          v4 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v9 + 20))(
                 *(_DWORD *)(*(_DWORD *)v9 + 20),
                 v9,
                 off_698273A0[v5],
                 &pvar);
          if ( v4 >= 0 )
          {
            v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, PROPERTYKEY *, PROPVARIANT *))a4->lpVtbl->SetValue)(
                   a4->lpVtbl->SetValue,
                   a4,
                   off_698273A0[v5],
                   &pvar);
            PropVariantClear(&pvar);
          }
          ++v5;
        }
        while ( v5 < 11 );
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
