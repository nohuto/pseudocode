/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V?$StandardCreator@VCPreviewThumbnail@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F97B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698EC87D (--$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CPreviewThumbnail,CFrameModule,DirectUI::StandardCreator<CPreviewThumbnail>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CPreviewThumbnail,0,1,1>(a1, a2, a3);
}
