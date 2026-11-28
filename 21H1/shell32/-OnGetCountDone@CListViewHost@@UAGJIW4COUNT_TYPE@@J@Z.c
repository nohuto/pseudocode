/*
 * XREFs of ?OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCollectionGrouped@CListViewHost@@AAEHXZ @ 0x6992E263 (-_IsCollectionGrouped@CListViewHost@@AAEHXZ.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     _IListView_GetGroupCount@4 @ 0x69CBFCAE (_IListView_GetGroupCount@4.c)
 */

int __stdcall CListViewHost::OnGetCountDone(int a1, unsigned int a2, int a3, int a4)
{
  int IsCollectionGrouped; // eax
  void *v5; // ecx
  unsigned int GroupCount; // eax

  if ( *(_DWORD *)(a1 + 480) == a2 )
  {
    IsCollectionGrouped = CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 44));
    v5 = *(void **)(a1 + 468);
    if ( IsCollectionGrouped )
      GroupCount = IListView_GetGroupCount(v5);
    else
      GroupCount = IListView_GetItemCount(v5);
    if ( IItemCollection_GetItemCountCached(*(void **)(a1 + 484)) != GroupCount )
      CListViewHost::OnCollectionChanged(a1, a2, 0);
  }
  return 0;
}
