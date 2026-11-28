/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V?$StandardCreator@VCReadingPaneModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F2189 (--$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CReadingPaneModule,CFrameModule,DirectUI::StandardCreator<CReadingPaneModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CReadingPaneModule,0,1,1>(a1, a2, a3);
}
