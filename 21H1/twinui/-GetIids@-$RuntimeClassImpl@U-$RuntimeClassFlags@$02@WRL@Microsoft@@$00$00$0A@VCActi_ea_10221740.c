/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x10221740
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@W3AGJPAKPAPAU_GUID@@@Z @ 0x10159650 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_10159650.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10159660 (-GetIids@CContactMapActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z @ 0x10159670 (-GetIids@CContactMapActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@WFI@AGJPAKPAPAU_GUID@@@Z @ 0x10159680 (-GetIids@CContactMapActivatedEventArgs@@WFI@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x10159690 (-GetIids@CContactMapActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@123@PAKPAPAU_GUID@@@Z @ 0x1021EAF9 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0_ea_1021EAF9.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>>(
           (int)this,
           a3,
           a4);
}
