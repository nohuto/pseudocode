/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     ?OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999BAA0 (-OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z.c)
 * Callees:
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AAEHXZ @ 0x6992E263 (-_IsCollectionGrouped@CListViewHost@@AAEHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770 (-_ClearVisibleItemCache@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AAEXXZ @ 0x69955667 (-_OnCollectionChanged@CListViewHost@@AAEXXZ.c)
 *     ??0BatchPositionChangesHelper@@QAE@PAUIListViewHost@@_N@Z @ 0x6996A659 (--0BatchPositionChangesHelper@@QAE@PAUIListViewHost@@_N@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AAEXXZ @ 0x6996C634 (-_DisableGroupView@CListViewHost@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AAEXXZ @ 0x69C04741 (-_EnableGroupView@CListViewHost@@AAEXXZ.c)
 */

int __stdcall CListViewHost::OnCollectionChanged(int a1, unsigned int a2, int a3)
{
  CListViewHost *v3; // esi
  int IsCollectionGrouped; // eax
  CListViewHost *v5; // ecx
  _BYTE v7[16]; // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v7,
    a1 != 44 ? (struct IListViewHost *)(a1 + 24) : 0,
    1);
  v8 = 0;
  v3 = (CListViewHost *)(a1 - 44);
  IsCollectionGrouped = CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 44));
  v5 = (CListViewHost *)(a1 - 44);
  if ( IsCollectionGrouped )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v3);
    CListViewHost::_AddGroupsToListView(v3, a2);
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v3);
    CListViewHost::_UpdateListViewItemCount((int)v3, a2, 2 * (a3 == 0) + 1);
  }
  CListViewHost::_OnCollectionChanged((CSelectionManager **)v3);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v7);
  return 0;
}
