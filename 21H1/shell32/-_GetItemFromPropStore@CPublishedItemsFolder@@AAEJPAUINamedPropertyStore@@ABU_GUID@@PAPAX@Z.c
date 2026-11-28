/*
 * XREFs of ?_GetItemFromPropStore@CPublishedItemsFolder@@AAEJPAUINamedPropertyStore@@ABU_GUID@@PAPAX@Z @ 0x69B4BCEF
 * Callers:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AAEHPAUIPropertyStore@@@Z @ 0x69B4C18A (-_ItemHasNavigationEnum@CPublishedItemsFolder@@AAEHPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPublishedItemsFolder::_GetItemFromPropStore(
        CPublishedItemsFolder *this,
        struct INamedPropertyStore *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  IStream *pstm; // [esp+10h] [ebp-24h] BYREF
  void *ppv; // [esp+14h] [ebp-20h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-1Ch] BYREF

  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(INamedPropertyStore *, LPCWSTR, PROPVARIANT *), struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
         a2->lpVtbl->GetNamedValue,
         a2,
         L"PubItemFolder.ShellItem",
         &pvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToStreamObjectAsBlob(&pvar, &_GUID_0000000c_0000_0000_c000_000000000046, &pstm);
    if ( v4 >= 0 )
    {
      IStream_Reset(pstm);
      v4 = SHCoCreateInstance(0, &CLSID_ShellItem, 0, &_GUID_00000109_0000_0000_c000_000000000046, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)ppv + 20))(
               *(_DWORD *)(*(_DWORD *)ppv + 20),
               ppv,
               pstm);
        if ( v4 >= 0 )
          v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pstm->Release)(pstm->Release, pstm);
    }
    PropVariantClear(&pvar);
  }
  return v4;
}
