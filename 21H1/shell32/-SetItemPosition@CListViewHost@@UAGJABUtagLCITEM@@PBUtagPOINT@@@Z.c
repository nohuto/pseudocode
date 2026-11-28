/*
 * XREFs of ?SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z @ 0x6995C130
 * Callers:
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AAEJABUtagLCITEM@@ABUtagPOINT@@1HAAU3@@Z @ 0x69C02FEB (-PlaceItemWithLogicalDisplacement@CListViewHost@@AAEJABUtagLCITEM@@ABUtagPOINT@@1HAAU3@@Z.c)
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 *     ?_SetItemPosition@CListViewHost@@AAEXHHH@Z @ 0x6995C169 (-_SetItemPosition@CListViewHost@@AAEXHHH@Z.c)
 */

int __stdcall CListViewHost::SetItemPosition(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  CListViewHost *v3; // esi
  unsigned int v4; // eax

  v3 = (CListViewHost *)((char *)this - 36);
  v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 36), a2);
  if ( v4 != -1 )
  {
    CListViewHost::_SetItemPosition(v3, v4, a3->x, a3->y);
    CListViewHost::_UpdateArrangeFeedback(v3);
  }
  return 0;
}
