/*
 * XREFs of ?CreateInstance@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F4100
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VButton3d@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698E3476 (--$CreateAndInit@VButton3d@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  return DirectUI::CreateAndInit<Button3d,int>((int)this, a2, a3, a4);
}
