/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F79D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E2DB5 (--$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 */

int __stdcall DirectUI::ClassInfo<CTemplateBackground,CElementWithSite,DirectUI::StandardCreator<CTemplateBackground>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CTemplateBackground,0,1,0>(a1, a2, a3);
}
