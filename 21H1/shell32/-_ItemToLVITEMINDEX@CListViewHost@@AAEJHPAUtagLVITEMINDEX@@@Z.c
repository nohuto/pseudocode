/*
 * XREFs of ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1
 * Callers:
 *     ?GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z @ 0x699663A0 (-GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z.c)
 *     ?SetItemState@CListViewHost@@UAGJABUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x69976EB0 (-SetItemState@CListViewHost@@UAGJABUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 *     ?EnsureVisible@CListViewHost@@UAGJABUtagLCITEM@@@Z @ 0x69976F80 (-EnsureVisible@CListViewHost@@UAGJABUtagLCITEM@@@Z.c)
 *     ?EditItemLabel@CListViewHost@@UAGJPBUtagLCITEM@@PBUtagPOINT@@@Z @ 0x69C017F0 (-EditItemLabel@CListViewHost@@UAGJPBUtagLCITEM@@PBUtagPOINT@@@Z.c)
 *     ?GetItemRect@CListViewHost@@UAGJHPAUtagRECT@@@Z @ 0x69C02120 (-GetItemRect@CListViewHost@@UAGJHPAUtagRECT@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190 (-_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I.c)
 * Callees:
 *     ?GetItemGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01F00 (-GetItemGroup@CListViewHost@@UAGJHHPAH@Z.c)
 */

int __thiscall CListViewHost::_ItemToLVITEMINDEX(CListViewHost *this, int a2, struct tagLVITEMINDEX *a3)
{
  int result; // eax

  result = 0;
  a3->iItem = -1;
  a3->iGroup = -1;
  if ( a2 != -1 )
  {
    if ( (*((_DWORD *)this + 123) & 0x200) == 0
      || (result = CListViewHost::GetItemGroup((CListViewHost *)((char *)this + 8), a2, 0, &a3->iGroup), result >= 0) )
    {
      a3->iItem = a2;
    }
  }
  return result;
}
