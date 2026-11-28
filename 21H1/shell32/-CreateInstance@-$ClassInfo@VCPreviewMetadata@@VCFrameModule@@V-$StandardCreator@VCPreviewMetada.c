/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPreviewMetadata@@VCFrameModule@@V?$StandardCreator@VCPreviewMetadata@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F23BE (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CPreviewMetadata,CFrameModule,DirectUI::StandardCreator<CPreviewMetadata>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CPreviewMetadata,0,1,1>(a1, a2, a3);
}
