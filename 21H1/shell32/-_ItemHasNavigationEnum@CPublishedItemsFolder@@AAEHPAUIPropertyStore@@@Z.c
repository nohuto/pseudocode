/*
 * XREFs of ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AAEHPAUIPropertyStore@@@Z @ 0x69B4C18A
 * Callers:
 *     ?_CreateItemId@CPublishedItemsFolder@@AAEJPAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B4B06F (-_CreateItemId@CPublishedItemsFolder@@AAEJPAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CH.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AAEJPAUINamedPropertyStore@@ABU_GUID@@PAPAX@Z @ 0x69B4BCEF (-_GetItemFromPropStore@CPublishedItemsFolder@@AAEJPAUINamedPropertyStore@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPublishedItemsFolder::_ItemHasNavigationEnum(CPublishedItemsFolder *this, struct IPropertyStore *a2)
{
  int v2; // edi
  CPublishedItemsFolder *v3; // ecx
  void *v5; // [esp+8h] [ebp-10h] BYREF
  struct INamedPropertyStore *v6; // [esp+Ch] [ebp-Ch] BYREF
  void *v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, struct INamedPropertyStore **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v6) >= 0 )
  {
    if ( CPublishedItemsFolder::_GetItemFromPropStore(v3, v6, (const struct _GUID *)v3, &v7) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             0,
             &BHID_SFObject,
             &_GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
             &v5) >= 0 )
      {
        v2 = 1;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(INamedPropertyStore *), struct INamedPropertyStore *))v6->lpVtbl->Release)(
      v6->lpVtbl->Release,
      v6);
  }
  return v2;
}
