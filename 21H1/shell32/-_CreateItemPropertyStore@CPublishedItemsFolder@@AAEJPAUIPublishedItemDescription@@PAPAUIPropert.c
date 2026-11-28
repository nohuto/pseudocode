/*
 * XREFs of ?_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropertyStore@@@Z @ 0x69B4B0A9
 * Callers:
 *     ?CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B48E34 (-CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA (-_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropVariantForItem@CPublishedItemsFolder@@AAEJPAUIShellItem@@PAUtagPROPVARIANT@@@Z @ 0x69B4BDEA (-_GetPropVariantForItem@CPublishedItemsFolder@@AAEJPAUIShellItem@@PAUtagPROPVARIANT@@@Z.c)
 *     _IPropertyStore_SetBool@12 @ 0x69CBA384 (_IPropertyStore_SetBool@12.c)
 */

HRESULT __userpurge CPublishedItemsFolder::_CreateItemPropertyStore@<eax>(
        CPublishedItemsFolder *this@<ecx>,
        int a2@<esi>,
        struct IPublishedItemDescription *a3,
        struct IPropertyStore **a4)
{
  HRESULT PropVariantForItem; // edi
  CPublishedItemsFolder *v5; // ecx
  _DWORD v7[4]; // [esp+8h] [ebp-38h] BYREF
  struct IPropertyStore **v8; // [esp+18h] [ebp-28h]
  struct IShellItem *v9; // [esp+1Ch] [ebp-24h] BYREF
  void *v10; // [esp+20h] [ebp-20h] BYREF
  void *ppv; // [esp+24h] [ebp-1Ch] BYREF
  CPublishedItemsFolder *v12; // [esp+28h] [ebp-18h] BYREF
  PROPVARIANT pvar; // [esp+2Ch] [ebp-14h] BYREF

  *a4 = 0;
  v8 = a4;
  v12 = this;
  PropVariantForItem = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( PropVariantForItem >= 0 )
  {
    PropVariantForItem = (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, GUID *, struct IShellItem **, int))(*(_DWORD *)a3 + 20))(
                           *(_DWORD *)(*(_DWORD *)a3 + 20),
                           a3,
                           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v9,
                           a2);
    if ( PropVariantForItem >= 0 )
    {
      PropVariantForItem = CPublishedItemsFolder::_GetPropVariantForItem(v5, v9, &pvar);
      if ( PropVariantForItem >= 0 )
      {
        PropVariantForItem = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)ppv + 16))(
                               *(_DWORD *)(*(_DWORD *)ppv + 16),
                               ppv,
                               L"PubItemFolder.ShellItem",
                               &pvar);
        if ( PropVariantForItem >= 0 )
        {
          PropVariantForItem = CPublishedItemsFolder::_EnsureSelfItem(
                                 v12,
                                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v10);
          if ( PropVariantForItem >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, CPublishedItemsFolder **))(*(_DWORD *)v10 + 12))(
                   *(_DWORD *)(*(_DWORD *)v10 + 12),
                   v10,
                   0,
                   &BHID_SFObject,
                   &_GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
                   &v12) >= 0 )
            {
              v7[0] = 13;
              v7[1] = 0;
              v7[3] = 0;
              v7[2] = v12;
              PropVariantForItem = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, _DWORD *))(*(_DWORD *)ppv + 16))(
                                     *(_DWORD *)(*(_DWORD *)ppv + 16),
                                     ppv,
                                     L"PubItemFolder.Capabilities",
                                     v7);
              (*(void (__thiscall **)(_DWORD, CPublishedItemsFolder *))(*(_DWORD *)v12 + 8))(
                *(_DWORD *)(*(_DWORD *)v12 + 8),
                v12);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
            if ( PropVariantForItem >= 0 )
            {
              PropVariantForItem = (**(int (__thiscall ***)(_DWORD, void *, GUID *, CPublishedItemsFolder **))ppv)(
                                     **(_DWORD **)ppv,
                                     ppv,
                                     &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v12);
              if ( PropVariantForItem >= 0 )
              {
                PropVariantForItem = IPropertyStore_SetBool(v12, (unsigned int)&PKEY_IsPinnedToNameSpaceTree, 1);
                if ( PropVariantForItem >= 0 )
                  PropVariantForItem = (**(int (__thiscall ***)(_DWORD, CPublishedItemsFolder *, GUID *, struct IPropertyStore **))v12)(
                                         **(_DWORD **)v12,
                                         v12,
                                         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                         v8);
                (*(void (__thiscall **)(_DWORD, CPublishedItemsFolder *))(*(_DWORD *)v12 + 8))(
                  *(_DWORD *)(*(_DWORD *)v12 + 8),
                  v12);
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v9->lpVtbl->Release)(
        v9->lpVtbl->Release,
        v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return PropVariantForItem;
}
