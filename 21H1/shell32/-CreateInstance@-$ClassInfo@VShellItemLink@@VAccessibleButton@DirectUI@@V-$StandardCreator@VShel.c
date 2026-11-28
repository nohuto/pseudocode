/*
 * XREFs of ?CreateInstance@?$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VShellItemLink@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VShellItemLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D475 (--$CreateAndInit@VShellItemLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<ShellItemLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<ShellItemLink>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return DirectUI::CreateAndInit<ShellItemLink>(a1, a2, a3);
}
