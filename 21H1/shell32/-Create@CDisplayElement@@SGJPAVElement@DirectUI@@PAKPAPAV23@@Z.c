/*
 * XREFs of ?Create@CDisplayElement@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698BE9D8
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AAEJXZ @ 0x698BCC38 (-_AddRestingControl@CMetadataElement@@AAEJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF3550 (-CreateInstance@-$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V-$StandardCreator@VCDisplayElem.c)
 * Callees:
 *     ??$CreateAndInit@VCDisplayElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698BEA03 (--$CreateAndInit@VCDisplayElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __userpurge CDisplayElement::Create@<eax>(
        int a1@<edx>,
        DirectUI::Element **a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v4; // esi

  v4 = DirectUI::CreateAndInit<CDisplayElement,int>(a1, a2);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a2, 1);
  return v4;
}
