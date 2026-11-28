/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCEmptyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCEmptyLibraryPage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFAD70
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFA9D1 (--$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@.c)
 */

int __stdcall DirectUI::ClassInfo<CEmptyLibraryPage,CElementWithSite,DirectUI::StandardCreator<CEmptyLibraryPage>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CEmptyLibraryPage,0,0,0>(a1, a2, a3);
}
