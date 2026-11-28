/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V?$StandardCreator@VCSaveControlsModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F5F46 (--$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 */

int __stdcall DirectUI::ClassInfo<CSaveControlsModule,CFrameModule,DirectUI::StandardCreator<CSaveControlsModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CSaveControlsModule,0,0,1>(a1, a2, a3);
}
