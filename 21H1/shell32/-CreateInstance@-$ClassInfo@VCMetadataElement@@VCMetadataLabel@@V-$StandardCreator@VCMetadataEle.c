/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F6F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCMetadataElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698E2AD1 (--$CreateAndInit@VCMetadataElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v4; // esi

  v4 = DirectUI::CreateAndInit<CMetadataElement,int>((int)this, a2, a3, a4);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return v4;
}
