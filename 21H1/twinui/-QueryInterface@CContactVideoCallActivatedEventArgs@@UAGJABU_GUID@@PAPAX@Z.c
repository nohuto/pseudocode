/*
 * XREFs of ?QueryInterface@CContactVideoCallActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x10222290
 * Callers:
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x10159C20 (-QueryInterface@CContactVideoCallActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@W7AGJABU_GUID@@PAPAX@Z @ 0x10159C30 (-QueryInterface@CContactVideoCallActivatedEventArgs@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10159C40 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x10159C50 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x10159C60 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x10159C70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10159C70.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10159C80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10159C80.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@123@ABU_GUID@@PAPAX@Z @ 0x1021E928 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1021E928.c)
 */

int __stdcall CContactVideoCallActivatedEventArgs::QueryInterface(
        CContactVideoCallActivatedEventArgs *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>>(
           (int)this,
           a2,
           a3);
}
