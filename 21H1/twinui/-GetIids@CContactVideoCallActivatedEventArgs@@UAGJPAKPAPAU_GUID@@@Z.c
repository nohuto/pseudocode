/*
 * XREFs of ?GetIids@CContactVideoCallActivatedEventArgs@@UAGJPAKPAPAU_GUID@@@Z @ 0x102217A0
 * Callers:
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z @ 0x10159740 (-GetIids@CContactVideoCallActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10159750 (-GetIids@CContactVideoCallActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z @ 0x10159760 (-GetIids@CContactVideoCallActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@WFI@AGJPAKPAPAU_GUID@@@Z @ 0x10159770 (-GetIids@CContactVideoCallActivatedEventArgs@@WFI@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x10159780 (-GetIids@CContactVideoCallActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@123@PAKPAPAU_GUID@@@Z @ 0x1021EBD1 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0_ea_1021EBD1.c)
 */

int __thiscall CContactVideoCallActivatedEventArgs::GetIids(
        void *ecx0,
        CContactVideoCallActivatedEventArgs *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>>(
           (int)ecx0,
           a3,
           a4);
}
