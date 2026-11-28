/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18005C7EC
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18001C2D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800CA41C (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18044EB40 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x18005C858 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  int v3; // eax
  struct IListView *v4; // r8
  CSelectionManager *v5; // rcx

  v2 = (HWND)*((_QWORD *)this + 109);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 267);
    if ( !v3 )
    {
      SendMessageW(v2, 0xBu, 0LL, 0LL);
      v3 = *((_DWORD *)this + 267);
    }
    *((_DWORD *)this + 267) = v3 + 1;
  }
  v4 = (struct IListView *)*((_QWORD *)this + 114);
  v5 = (CSelectionManager *)*((_QWORD *)this + 112);
  *((_DWORD *)this + 222) |= 0x2000u;
  CSelectionManager::SyncToListView(v5, this, v4);
  *((_DWORD *)this + 222) &= ~0x2000u;
  CListViewHost::_SetRedraw(this, 1);
}
