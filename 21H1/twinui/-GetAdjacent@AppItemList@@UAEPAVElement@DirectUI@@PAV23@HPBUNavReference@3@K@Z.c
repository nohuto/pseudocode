/*
 * XREFs of ?GetAdjacent@AppItemList@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x1028BEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall AppItemList::GetAdjacent(
        AppItemList *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  return DirectUI::Selector::GetAdjacent(this, a2, a3, a4, a5);
}
