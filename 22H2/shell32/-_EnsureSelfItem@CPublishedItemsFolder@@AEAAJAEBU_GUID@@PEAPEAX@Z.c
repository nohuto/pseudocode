/*
 * XREFs of ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364DCC
 * Callers:
 *     ?GetParentAndItem@CPublishedItemsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180362B30 (-GetParentAndItem@CPublishedItemsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@.c)
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180362FF0 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363528 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x180364900 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180364ED0 (-_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180365C5C (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x180366064 (-_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPublishedItemsFolder::_EnsureSelfItem(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v3; // rbx
  HRESULT result; // eax

  v3 = (void **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  result = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 23), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
