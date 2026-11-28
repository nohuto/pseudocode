/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10222230
 * Callers:
 *     ?QueryInterface@CContactMapActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x10159AD0 (-QueryInterface@CContactMapActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactMapActivatedEventArgs@@W7AGJABU_GUID@@PAPAX@Z @ 0x10159AE0 (-QueryInterface@CContactMapActivatedEventArgs@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactMapActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10159AF0 (-QueryInterface@CContactMapActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactMapActivatedEventArgs@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x10159B00 (-QueryInterface@CContactMapActivatedEventArgs@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContactMapActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x10159B10 (-QueryInterface@CContactMapActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x10159B20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10159B20.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10159B30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10159B30.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@123@ABU_GUID@@PAPAX@Z @ 0x1021E7D5 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1021E7D5.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>>(
           a1,
           a2,
           a3);
}
