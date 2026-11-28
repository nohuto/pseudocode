/*
 * XREFs of ?CreateInstance@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A673 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<OperationTileHeader,DirectUI::Element,DirectUI::StandardCreator<OperationTileHeader>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        OperationTileHeader **a4)
{
  return DirectUI::CreateAndInit<OperationTileHeader,int>((int)this, a2, a3, a4);
}
