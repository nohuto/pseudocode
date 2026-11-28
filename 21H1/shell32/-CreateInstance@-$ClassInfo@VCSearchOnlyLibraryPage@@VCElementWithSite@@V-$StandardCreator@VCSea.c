/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFADB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFAAD3 (--$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPA.c)
 */

int __stdcall DirectUI::ClassInfo<CSearchOnlyLibraryPage,CElementWithSite,DirectUI::StandardCreator<CSearchOnlyLibraryPage>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CSearchOnlyLibraryPage,0,0,0>(a1, a2, a3);
}
