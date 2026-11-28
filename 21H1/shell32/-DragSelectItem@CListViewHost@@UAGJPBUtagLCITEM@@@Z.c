/*
 * XREFs of ?DragSelectItem@CListViewHost@@UAGJPBUtagLCITEM@@@Z @ 0x69C017C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z @ 0x69977016 (-_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z.c)
 *     _LVUtil_DragSelectItem@8 @ 0x69A11C2D (_LVUtil_DragSelectItem@8.c)
 */

int __stdcall CListViewHost::DragSelectItem(HWND *this, struct IItem **a2)
{
  int v2; // eax

  v2 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  LVUtil_DragSelectItem(this[112], v2);
  return 0;
}
