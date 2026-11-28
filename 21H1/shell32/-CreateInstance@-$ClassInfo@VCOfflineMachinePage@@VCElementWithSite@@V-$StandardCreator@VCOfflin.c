/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFAD90
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFAA52 (--$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01.c)
 */

int __stdcall DirectUI::ClassInfo<COfflineMachinePage,CElementWithSite,DirectUI::StandardCreator<COfflineMachinePage>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<COfflineMachinePage,0,0,0>(a1, a2, a3);
}
