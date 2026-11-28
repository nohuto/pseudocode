/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPreviewTitleArea@@VCFrameModule@@V?$StandardCreator@VCPreviewTitleArea@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F62D0 (--$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CPreviewTitleArea,CFrameModule,DirectUI::StandardCreator<CPreviewTitleArea>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CPreviewTitleArea,0,1,1>(a1, a2, a3);
}
