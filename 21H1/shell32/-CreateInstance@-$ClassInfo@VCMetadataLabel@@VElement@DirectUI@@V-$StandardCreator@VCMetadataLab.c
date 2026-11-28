/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F41B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCMetadataLabel@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698E0CF5 (--$CreateAndInit@VCMetadataLabel@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v4; // esi

  v4 = DirectUI::CreateAndInit<CMetadataLabel,int>((int)this, a2, a3, a4);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a4, 0);
  return v4;
}
