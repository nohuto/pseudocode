/*
 * XREFs of ?CreateInstance@?$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VFindMoreAppsLink@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VFindMoreAppsLink@@I@DirectUI@@YGJIPAVElement@0@PAKPAPAV10@@Z @ 0x10376748 (--$CreateAndInit@VFindMoreAppsLink@@I@DirectUI@@YGJIPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<FindMoreAppsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<FindMoreAppsLink>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  return DirectUI::CreateAndInit<FindMoreAppsLink,unsigned int>((int)this, a2, a3, a4);
}
