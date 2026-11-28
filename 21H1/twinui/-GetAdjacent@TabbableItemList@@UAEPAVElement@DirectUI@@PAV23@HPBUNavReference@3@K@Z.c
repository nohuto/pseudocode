/*
 * XREFs of ?GetAdjacent@TabbableItemList@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x10377FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall TabbableItemList::GetAdjacent(
        TabbableItemList *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned int v5; // edx
  const struct DirectUI::NavReference *v6; // eax

  v5 = a3;
  if ( (a5 & 1) != 0 && (a3 & 9) == 9 )
  {
    v5 = a3 & 0xFFFFFFFA | 4;
    v6 = 0;
  }
  else
  {
    v6 = a4;
  }
  return DirectUI::ItemList::GetAdjacent(this, a2, v5, v6, a5);
}
