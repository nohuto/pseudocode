/*
 * XREFs of ?CreateInstance@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB30
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VInterruptButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A4CB (--$CreateAndInit@VInterruptButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<InterruptButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptButton>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  return DirectUI::CreateAndInit<InterruptButton>(a1, a2, a3);
}
