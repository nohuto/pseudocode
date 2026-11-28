/*
 * XREFs of ?_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x699494AE
 * Callers:
 *     ?GetItemCount@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@PAI@Z @ 0x69949490 (-GetItemCount@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@PAI@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDSA@H@@@Z @ 0x69966F73 (-_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDSA@.c)
 * Callees:
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     _IListView_GetSelectedCount@4 @ 0x6996BCD2 (_IListView_GetSelectedCount@4.c)
 *     _IListView_IsItemChecked@8 @ 0x69CBFD41 (_IListView_IsItemChecked@8.c)
 */

int __thiscall CListViewHost::_GetItemCount(void **this, int a2)
{
  int v2; // esi
  unsigned int ItemCount; // edi

  v2 = 0;
  switch ( a2 )
  {
    case 0:
      return IListView_GetItemCount(this[128]);
    case 1:
      return IListView_GetSelectedCount(this[128]);
    case 2:
      ItemCount = IListView_GetItemCount(this[128]);
      while ( (--ItemCount & 0x80000000) == 0 )
      {
        if ( IListView_IsItemChecked(this[128], ItemCount) )
          ++v2;
      }
      break;
  }
  return v2;
}
