/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800CB884
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CB7A0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1800CB860 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x18005CE64 (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x1800CB8DC (IListView_GetSelectedCount.c)
 *     IListView_IsItemChecked @ 0x1805410D0 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // edx
  unsigned int ItemCount; // edi

  v2 = 0;
  if ( !a2 )
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 912));
  v6 = a2 - 1;
  if ( !v6 )
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 912));
  if ( v6 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 912));
    while ( (--ItemCount & 0x80000000) == 0 )
    {
      if ( (unsigned int)IListView_IsItemChecked(*(_QWORD *)(a1 + 912), ItemCount) )
        ++v2;
    }
  }
  return v2;
}
