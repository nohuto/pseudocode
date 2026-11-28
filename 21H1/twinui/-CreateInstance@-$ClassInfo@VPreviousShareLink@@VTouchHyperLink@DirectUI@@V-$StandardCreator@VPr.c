/*
 * XREFs of ?CreateInstance@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VPreviousShareLink@@I@DirectUI@@YGJIPAVElement@0@PAKPAPAV10@@Z @ 0x103767B2 (--$CreateAndInit@VPreviousShareLink@@I@DirectUI@@YGJIPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  return DirectUI::CreateAndInit<PreviousShareLink,unsigned int>((int)this, a2, a3, a4);
}
