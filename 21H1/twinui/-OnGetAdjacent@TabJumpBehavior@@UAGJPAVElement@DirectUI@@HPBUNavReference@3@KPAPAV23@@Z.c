/*
 * XREFs of ?OnGetAdjacent@TabJumpBehavior@@UAGJPAVElement@DirectUI@@HPBUNavReference@3@KPAPAV23@@Z @ 0x1036F080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall TabJumpBehavior::OnGetAdjacent(
        TabJumpBehavior *this,
        struct DirectUI::Element *a2,
        char a3,
        struct DirectUI::Element **a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  *a6 = (struct DirectUI::Element *)-1;
  if ( (a3 & 9) == 9 && a2 && a4 && DirectUI::Element::IsDescendent(a2, a4[1]) )
    *a6 = 0;
  return 0;
}
