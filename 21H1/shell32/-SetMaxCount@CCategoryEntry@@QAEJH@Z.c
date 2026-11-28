/*
 * XREFs of ?SetMaxCount@CCategoryEntry@@QAEJH@Z @ 0x69AC39E5
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z @ 0x69AC42E8 (-_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPropertyStore@CCategoryEntry@@AAEJPAPAUIPropertyStore@@@Z @ 0x69AC4284 (-_GetPropertyStore@CCategoryEntry@@AAEJPAPAUIPropertyStore@@@Z.c)
 */

int __thiscall CCategoryEntry::SetMaxCount(CCategoryEntry *this, int a2)
{
  int PropertyStore; // ebx
  struct IPropertyStore *v3; // edi
  struct IPropertyStore *v5; // [esp+4h] [ebp-18h] BYREF
  __int16 v6[4]; // [esp+8h] [ebp-14h] BYREF
  __int64 v7; // [esp+10h] [ebp-Ch]

  PropertyStore = CCategoryEntry::_GetPropertyStore(this, &v5);
  if ( PropertyStore >= 0 )
  {
    v3 = v5;
    v6[0] = 21;
    v7 = a2;
    PropertyStore = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, int *, __int16 *))v5->lpVtbl->SetValue)(
                      v5->lpVtbl->SetValue,
                      v5,
                      PKEY_MaxStackCount,
                      v6);
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v3->lpVtbl->Release)(
      v3->lpVtbl->Release,
      v3);
  }
  return PropertyStore;
}
