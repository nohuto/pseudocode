/*
 * XREFs of ?UpdateLayoutRectAndSetVisible@DirectUI@@YGXPAVElement@1@HH0HHHH@Z @ 0x698D8388
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UAEXPAVElement@2@HH@Z @ 0x698D7FB0 (-DoLayout@OverflowLayout@DirectUI@@UAEXPAVElement@2@HH@Z.c)
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AAE_NPAVElement@2@UtagSIZE@@0PAUMARGINFLAGS@2@PAUtagRECT@@3PAU4@PBU6@@Z @ 0x698D8171 (-_PlaceInLayout@OverflowLayout@DirectUI@@AAE_NPAVElement@2@UtagSIZE@@0PAUMARGINFLAGS@2@PAUtagREC.c)
 * Callees:
 *     <none>
 */

void __userpurge DirectUI::UpdateLayoutRectAndSetVisible(
        int a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        DirectUI *this,
        struct DirectUI::Element *a4,
        int a5,
        int a6,
        struct DirectUI::Element *a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  bool v11; // al

  DirectUI::Layout::UpdateLayoutRect(a2, a1, this, a4, a5, a6, a7, a8);
  v11 = a7 && a8;
  DirectUI::Element::SetVisible(a4, v11);
}
