/*
 * XREFs of ?_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z @ 0x69977016
 * Callers:
 *     ?SetItemState@CListViewHost@@UAGJABUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x69976EB0 (-SetItemState@CListViewHost@@UAGJABUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 *     ?DragSelectItem@CListViewHost@@UAGJPBUtagLCITEM@@@Z @ 0x69C017C0 (-DragSelectItem@CListViewHost@@UAGJPBUtagLCITEM@@@Z.c)
 *     ?GetItemState@CListViewHost@@UAGJABUtagLCITEM@@PAW4LC_ITEM_FLAGS@@@Z @ 0x69C021E0 (-GetItemState@CListViewHost@@UAGJABUtagLCITEM@@PAW4LC_ITEM_FLAGS@@@Z.c)
 *     ?SetInsertMark@CListViewHost@@UAGJPBUtagLCITEM@@@Z @ 0x69C03670 (-SetInsertMark@CListViewHost@@UAGJPBUtagLCITEM@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 */

int __thiscall CListViewHost::_LCItemToItemIndex(CListViewHost *this, struct IItem **a2)
{
  int result; // eax

  result = -1;
  if ( a2 && *a2 )
  {
    if ( a2[1] == (struct IItem *)-1 )
      return CListViewHost::ItemToListViewIndex(this, *a2);
    else
      return (int)a2[1];
  }
  return result;
}
