/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFA420
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFA2AC (--$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CSearchPageText,CElementWithSite,DirectUI::StandardCreator<CSearchPageText>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CSearchPageText,0,3,0>(a1, a2, a3);
}
