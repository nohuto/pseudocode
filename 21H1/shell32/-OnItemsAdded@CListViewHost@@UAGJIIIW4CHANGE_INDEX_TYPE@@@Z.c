/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02E70 (-OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AAEHXZ @ 0x6992E263 (-_IsCollectionGrouped@CListViewHost@@AAEHXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AAEXXZ @ 0x6992E678 (-_SyncSelectionIndices@CListViewHost@@AAEXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770 (-_ClearVisibleItemCache@CListViewHost@@AAEXXZ.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z @ 0x699498A0 (-s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AAEXXZ @ 0x6994B971 (-_ClearGroupsFromListView@CListViewHost@@AAEXXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AAEXXZ @ 0x699658BF (-_PruneVirtualizedItems@CListViewHost@@AAEXXZ.c)
 *     ??0BatchPositionChangesHelper@@QAE@PAUIListViewHost@@_N@Z @ 0x6996A659 (--0BatchPositionChangesHelper@@QAE@PAUIListViewHost@@_N@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AAEXXZ @ 0x6996C634 (-_DisableGroupView@CListViewHost@@AAEXXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AAEXXZ @ 0x69C04741 (-_EnableGroupView@CListViewHost@@AAEXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AAEJIH@Z @ 0x69C05252 (-_InsertGroup@CListViewHost@@AAEJIH@Z.c)
 *     _IListView_GetGroupCount@4 @ 0x69CBFCAE (_IListView_GetGroupCount@4.c)
 */

int __stdcall CListViewHost::OnItemsAdded(int a1, unsigned int a2, int a3, int a4, int a5)
{
  int inserted; // edi
  CListViewHost *v6; // esi
  int PtrCount; // eax
  void *v8; // ecx
  int GroupCount; // eax
  int ItemCountCached; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  void *v13; // ecx
  HDSA *v14; // edx
  int v15; // ecx
  int v16; // eax
  int i; // esi
  _DWORD *ItemPtr; // eax
  _DWORD *v19; // eax
  _DWORD *v20; // edx
  _BYTE v22[8]; // [esp+10h] [ebp-24h] BYREF
  CListViewHost *v23; // [esp+18h] [ebp-1Ch]
  _DWORD *v24; // [esp+1Ch] [ebp-18h]
  int v25; // [esp+20h] [ebp-14h]
  int v26; // [esp+24h] [ebp-10h]
  int v27; // [esp+30h] [ebp-4h]

  inserted = 0;
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v22,
    a1 != 44 ? (struct IListViewHost *)(a1 + 24) : 0,
    0);
  v6 = (CListViewHost *)(a1 - 44);
  v27 = 0;
  v23 = (CListViewHost *)(a1 - 44);
  if ( CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 44)) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView((CListViewHost *)(a1 - 44));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)(a1 - 44));
    PtrCount = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount((void *)(a1 + 44));
    v8 = *(void **)(a1 + 468);
    v26 = PtrCount;
    GroupCount = IListView_GetGroupCount(v8);
    if ( v26 == GroupCount
      && a3 <= v26
      && (ItemCountCached = IItemCollection_GetItemCountCached(*(void **)(a1 + 484)), ItemCountCached == a4 + v26) )
    {
      CListViewHost::_SetRedraw((CListViewHost *)(a1 - 44), 0);
      v11 = a3;
      v12 = a3 + a4;
      v26 = a3 + a4;
      do
      {
        if ( v11 >= v12 )
          break;
        inserted = CListViewHost::_InsertGroup(v6, a2, v11++);
        v12 = v26;
      }
      while ( inserted >= 0 );
      if ( inserted < 0 )
        CListViewHost::_ClearGroupsFromListView(v6);
      CListViewHost::_UpdateListViewItemCount((int)v6, a2, 3);
      CListViewHost::_SetRedraw(v6, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView((CListViewHost *)(a1 - 44), a2);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView((CListViewHost *)(a1 - 44));
    v26 = 0;
    if ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount((void *)(a1 + 36)) )
    {
      v15 = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v13) + *(_DWORD *)(a1 + 40) - 1;
      v16 = a3;
      v25 = v15;
      if ( a3 <= v15 )
      {
        v26 = 1;
        for ( i = v15; ; --i )
        {
          if ( v16 <= *(_DWORD *)(a1 + 40) )
            v16 = *(_DWORD *)(a1 + 40);
          if ( i < v16 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(*v14, i - *(_DWORD *)(a1 + 40));
          v24 = ItemPtr;
          if ( i + a4 >= v25 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0);
          }
          else
          {
            v19 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 36), i + a4 - *(_DWORD *)(a1 + 40));
            v20 = v24;
            *v19 = *v24;
            v19[1] = v20[1];
            *v20 = 0;
            v20[1] = 0;
          }
          v16 = a3;
          v14 = (HDSA *)(a1 + 36);
        }
        v6 = v23;
      }
      CListViewHost::_PruneVirtualizedItems(v6);
    }
    CListViewHost::_UpdateListViewItemCount((int)v6, a2, v26 + 2);
  }
  CListViewHost::_SyncSelectionIndices((CSelectionManager **)v6);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v22);
  return 0;
}
