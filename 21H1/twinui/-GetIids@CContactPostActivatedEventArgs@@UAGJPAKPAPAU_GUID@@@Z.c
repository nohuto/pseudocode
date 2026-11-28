/*
 * XREFs of ?GetIids@CContactPostActivatedEventArgs@@UAGJPAKPAPAU_GUID@@@Z @ 0x10221780
 * Callers:
 *     ?GetIids@CContactPostActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z @ 0x101596F0 (-GetIids@CContactPostActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10159700 (-GetIids@CContactPostActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@WFE@AGJPAKPAPAU_GUID@@@Z @ 0x10159710 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_10159710.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WFI@AGJPAKPAPAU_GUID@@@Z @ 0x10159720 (-GetIids@CContactPostActivatedEventArgs@@WFI@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x10159730 (-GetIids@CContactPostActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@123@PAKPAPAU_GUID@@@Z @ 0x1021EB89 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0_ea_1021EB89.c)
 */

int __thiscall CContactPostActivatedEventArgs::GetIids(
        void *ecx0,
        CContactPostActivatedEventArgs *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>>(
           (int)ecx0,
           a3,
           a4);
}
