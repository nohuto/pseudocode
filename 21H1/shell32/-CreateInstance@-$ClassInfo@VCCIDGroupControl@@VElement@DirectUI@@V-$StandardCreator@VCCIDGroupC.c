/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCIDGroupControl@@VElement@DirectUI@@V?$StandardCreator@VCCIDGroupControl@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F8F80
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCCIDGroupControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F00D9 (--$CreateAndInit@VCCIDGroupControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CCIDGroupControl,DirectUI::Element,DirectUI::StandardCreator<CCIDGroupControl>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CCIDGroupControl,int>((int)this, a2, a3, a4);
}
