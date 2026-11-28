/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450 (-OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ @ 0x69C0587B (-_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AAEHXZ @ 0x6992E263 (-_IsCollectionGrouped@CListViewHost@@AAEHXZ.c)
 *     ?OnContentsChanged@CDefView@@UAGJH@Z @ 0x6994A030 (-OnContentsChanged@CDefView@@UAGJH@Z.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AAEXXZ @ 0x6994A243 (-_StartListViewDoneEvent@CListViewHost@@AAEXXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_UpdateGroupUI@CListViewHost@@AAEXHH@Z @ 0x69C063B5 (-_UpdateGroupUI@CListViewHost@@AAEXHH@Z.c)
 */

int __thiscall CListViewHost::_UpdateListViewItemCount(int this, int a2, char a3)
{
  bool v4; // zf
  int ItemCount; // ebx
  void (__thiscall *v6)(_DWORD, _DWORD, unsigned int, unsigned int); // ecx
  int (__stdcall *v7)(CDefView *__hidden, int); // esi
  int result; // eax
  int v9; // ecx
  unsigned int *v10; // ebx
  unsigned int v11; // ebx
  unsigned int i; // esi
  unsigned int *v13; // esi
  unsigned int v14; // esi
  unsigned int j; // ebx
  int v16; // [esp-4h] [ebp-2Ch]
  struct IItemCollection *v17; // [esp+0h] [ebp-28h]
  struct IListControlHost *v18; // [esp+10h] [ebp-18h] BYREF
  unsigned int v19[5]; // [esp+14h] [ebp-14h] BYREF

  *(_DWORD *)(this + 516) = 1;
  v18 = (struct IListControlHost *)(a3 & 1);
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
  v19[0] = 0;
  v4 = (*(_DWORD *)(this + 492) & 0x200) == 0;
  *(_DWORD *)(this + 524) = a2;
  if ( v4 )
  {
    v19[0] = IItemCollection_GetItemCountCached(v17);
  }
  else
  {
    v9 = *(_DWORD *)(this + 668);
    if ( v9 )
    {
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v9 + 12))(
        *(_DWORD *)(*(_DWORD *)v9 + 12),
        v9,
        v19);
      v10 = *(unsigned int **)(this + 88);
      if ( v10 )
        v11 = *v10;
      else
        v11 = 0;
      for ( i = 0; i < v11; ++i )
        CListViewHost::_UpdateGroupUI((CListViewHost *)this, i, 0);
    }
    else
    {
      v13 = *(unsigned int **)(this + 88);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      for ( j = 0; j < v14; ++j )
      {
        g_pfn_DSA_GetItemPtr(*(HDSA *)(this + 88), j);
        v19[0] += IItemCollection_GetItemCountCached(v17);
        CListViewHost::_UpdateGroupUI((CListViewHost *)this, j, 0);
      }
    }
  }
  ItemCount = IListView_GetItemCount(*(void **)(this + 512));
  v6 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int))(**(_DWORD **)(this + 512) + 64);
  v6(v6, *(_DWORD *)(this + 512), v19[0], ((unsigned int)v18 ^ 1) + 2);
  if ( CListViewHost::_IsCollectionGrouped((CListViewHost *)this) )
  {
    if ( v19[0] )
      goto LABEL_11;
  }
  else if ( (a3 & 2) == 0 && ItemCount == v19[0] )
  {
    goto LABEL_11;
  }
  v18 = 0;
  v19[4] = 0;
  if ( CListViewHost::_GetHost((CListViewHost *)this, &v18) >= 0 )
  {
    v7 = *(int (__stdcall **)(CDefView *__hidden, int))(*(_DWORD *)v18 + 84);
    v16 = *(_DWORD *)(*(_DWORD *)(this + 500) + 32);
    if ( v7 == CDefView::OnContentsChanged )
      CDefView::OnContentsChanged(v18, v16);
    else
      ((void (__thiscall *)(int (__stdcall *)(CDefView *__hidden, int), struct IListControlHost *, int))v7)(
        v7,
        v18,
        v16);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
LABEL_11:
  result = *(_DWORD *)(this + 500);
  *(_DWORD *)(result + 32) = 0;
  return result;
}
