/*
 * XREFs of ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA
 * Callers:
 *     ?GetParentAndItem@CPublishedItemsFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B49710 (-GetParentAndItem@CPublishedItemsFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU.c)
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B49B40 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUI.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z @ 0x69B49FF8 (-GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropertyStore@@@Z @ 0x69B4B0A9 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropert.c)
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B4B577 (-_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C03E (-_IsCurrentUser@CPublishedItemsFolder@@AAE_NXZ.c)
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C37D (-_WakeWithProgress@CPublishedItemsFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __thiscall CPublishedItemsFolder::_EnsureSelfItem(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  _DWORD *v3; // esi
  HRESULT result; // eax

  v3 = (_DWORD *)((char *)this + 96);
  if ( *((_DWORD *)this + 24) )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  result = SHCreateItemFromIDList(
             *((LPCITEMIDLIST *)this + 23),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)this + 24);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  return result;
}
