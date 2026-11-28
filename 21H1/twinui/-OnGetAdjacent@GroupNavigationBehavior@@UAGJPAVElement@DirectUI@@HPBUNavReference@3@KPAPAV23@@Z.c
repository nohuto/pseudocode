/*
 * XREFs of ?OnGetAdjacent@GroupNavigationBehavior@@UAGJPAVElement@DirectUI@@HPBUNavReference@3@KPAPAV23@@Z @ 0x1036EFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GroupNavigationBehavior::OnGetAdjacent(
        GroupNavigationBehavior *this,
        struct DirectUI::Element *a2,
        char a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  *a6 = (struct DirectUI::Element *)-1;
  if ( (a3 & 1) == 0 && ((a3 & 0xC) == 0xC || (a3 & 0xE) == 0xE) )
    *a6 = a2;
  return 0;
}
