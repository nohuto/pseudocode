/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02E70 (-OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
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
 *     ?_RemoveGroup@CListViewHost@@AAEJH@Z @ 0x69C05E96 (-_RemoveGroup@CListViewHost@@AAEJH@Z.c)
 *     _IListView_GetGroupCount@4 @ 0x69CBFCAE (_IListView_GetGroupCount@4.c)
 *     _IListView_GetItemState@16 @ 0x69CBFCDE (_IListView_GetItemState@16.c)
 */

int __stdcall CListViewHost::OnItemsDeleted(int a1, unsigned int a2, signed int a3, signed int a4, int a5)
{
  int v5; // esi
  CListViewHost *v6; // edi
  unsigned int PtrCount; // eax
  void *v8; // ecx
  int GroupCount; // eax
  int ItemCountCached; // eax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  signed int v13; // ecx
  void (__thiscall *v14)(_DWORD, _DWORD, unsigned int, int, int, _DWORD); // ecx
  void *v15; // ecx
  int v16; // eax
  signed int v17; // edx
  signed int v18; // ecx
  signed int v19; // edi
  _DWORD *ItemPtr; // edx
  signed int v21; // eax
  _DWORD *v22; // eax
  _BYTE v24[8]; // [esp+10h] [ebp-2Ch] BYREF
  CListViewHost *v25; // [esp+18h] [ebp-24h]
  signed int v26; // [esp+1Ch] [ebp-20h]
  _DWORD *v27; // [esp+20h] [ebp-1Ch]
  signed int v28; // [esp+24h] [ebp-18h]
  int v29; // [esp+28h] [ebp-14h]
  unsigned int v30; // [esp+2Ch] [ebp-10h]
  int v31; // [esp+38h] [ebp-4h]

  v5 = 0;
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v24,
    a1 != 44 ? (struct IListViewHost *)(a1 + 24) : 0,
    0);
  v6 = (CListViewHost *)(a1 - 44);
  v31 = 0;
  v25 = (CListViewHost *)(a1 - 44);
  if ( CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 44)) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView((CListViewHost *)(a1 - 44));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)(a1 - 44));
    PtrCount = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount((void *)(a1 + 44));
    v8 = *(void **)(a1 + 468);
    v30 = PtrCount;
    GroupCount = IListView_GetGroupCount(v8);
    if ( v30 == GroupCount
      && a3 < (unsigned int)CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount((void *)(a1 + 44))
      && (ItemCountCached = IItemCollection_GetItemCountCached(*(void **)(a1 + 484)), ItemCountCached == v30 - a4) )
    {
      CListViewHost::_SetRedraw(v6, 0);
      v11 = a3;
      v12 = a3 + a4 - 1;
      do
      {
        if ( v12 < v11 )
          break;
        v5 = CListViewHost::_RemoveGroup(v6, v12--);
        v11 = a3;
      }
      while ( v5 >= 0 );
      if ( v5 < 0 )
        CListViewHost::_ClearGroupsFromListView(v6);
      CListViewHost::_UpdateListViewItemCount((int)v6, a2, 3);
      CListViewHost::_SetRedraw(v6, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView(v6, a2);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView((CListViewHost *)(a1 - 44));
    v13 = a3;
    v30 = a3;
    if ( a3 < a4 )
    {
      do
      {
        if ( IListView_GetItemState(*(void **)(a1 + 468), v13, v13, v13) )
        {
          v14 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, _DWORD))(**(_DWORD **)(a1 + 468) + 80);
          v14(v14, *(_DWORD *)(a1 + 468), v30, -1, 2, 0);
        }
        v13 = v30 + 1;
        v30 = v13;
      }
      while ( v13 < a4 );
      v6 = (CListViewHost *)(a1 - 44);
    }
    v29 = 0;
    if ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount((void *)(a1 + 36)) )
    {
      v30 = *(_DWORD *)(a1 + 40);
      v16 = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v15);
      v18 = v16 + v17 - 1;
      v26 = v18;
      if ( a3 <= v18 )
      {
        v29 = 1;
        if ( a3 > v17 )
        {
          v17 = a3;
          v30 = a3;
        }
        if ( v17 <= v18 )
        {
          v19 = v30;
          v28 = a4 + a3;
          v30 -= a4;
          do
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 36), v19 - *(_DWORD *)(a1 + 40));
            v27 = ItemPtr;
            if ( v19 >= v28 )
            {
              v21 = *(_DWORD *)(a1 + 40);
              if ( (int)v30 >= v21 )
              {
                v22 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 36), v19 - v21 - a4);
                ItemPtr = v27;
                *v22 = *v27;
                v22[1] = ItemPtr[1];
                *ItemPtr = 0;
                ItemPtr[1] = 0;
              }
            }
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0);
            ++v19;
            ++v30;
          }
          while ( v19 <= v26 );
          v6 = v25;
        }
      }
      CListViewHost::_PruneVirtualizedItems(v6);
    }
    CListViewHost::_UpdateListViewItemCount((int)v6, a2, v29 + 2);
  }
  CListViewHost::_SyncSelectionIndices((CSelectionManager **)v6);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v24);
  return 0;
}
