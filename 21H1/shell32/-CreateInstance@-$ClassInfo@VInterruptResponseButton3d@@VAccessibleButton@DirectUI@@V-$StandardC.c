/*
 * XREFs of ?CreateInstance@?$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptResponseButton3d@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB50
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VInterruptResponseButton3d@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A537 (--$CreateAndInit@VInterruptResponseButton3d@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<InterruptResponseButton3d,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptResponseButton3d>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  return DirectUI::CreateAndInit<InterruptResponseButton3d>(a1, a2, a3);
}
