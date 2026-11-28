/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V?$StandardCreator@VCOtherUsersBarrierPage@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFBC00
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BFBA19 (--$FrameModule_CreateImpl@VCOtherUsersBarrierPage@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPA.c)
 */

int __stdcall DirectUI::ClassInfo<COtherUsersBarrierPage,CElementWithSite,DirectUI::StandardCreator<COtherUsersBarrierPage>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<COtherUsersBarrierPage,0,0,0>(a1, a2, a3);
}
