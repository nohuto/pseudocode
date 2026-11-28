/*
 * XREFs of ?CreateInstance@?$ClassInfo@VOperationTileArea@@VElement@DirectUI@@V?$StandardCreator@VOperationTileArea@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB70
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VOperationTileArea@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A5A3 (--$CreateAndInit@VOperationTileArea@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<OperationTileArea,DirectUI::Element,DirectUI::StandardCreator<OperationTileArea>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<OperationTileArea,int>((int)this, a2, a3, a4);
}
