/*
 * XREFs of ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800330A8
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18001C2D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800357E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18044EB40 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180450450 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ClearGroupsFromListView(CListViewHost *this)
{
  struct _DSA *v2; // rcx

  if ( (*((_DWORD *)this + 222) & 0x200) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 114) + 872LL))(*((_QWORD *)this + 114));
  v2 = (struct _DSA *)*((_QWORD *)this + 22);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CListViewHost::s_ClearGroupItemEntry, 0LL);
    *((_QWORD *)this + 22) = 0LL;
  }
}
