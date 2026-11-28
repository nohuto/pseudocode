/*
 * XREFs of ?GetIids@CAddFolderSuggestionActivatedArgs@@UAGJPAKPAPAU_GUID@@@Z @ 0x103B1100
 * Callers:
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x10162060 (-GetIids@CAddFolderSuggestionActivatedArgs@@WBA@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WBI@AGJPAKPAPAU_GUID@@@Z @ 0x10162070 (-GetIids@CAddFolderSuggestionActivatedArgs@@WBI@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WBM@AGJPAKPAPAU_GUID@@@Z @ 0x10162080 (-GetIids@CAddFolderSuggestionActivatedArgs@@WBM@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WCA@AGJPAKPAPAU_GUID@@@Z @ 0x10162090 (-GetIids@CAddFolderSuggestionActivatedArgs@@WCA@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WCE@AGJPAKPAPAU_GUID@@@Z @ 0x101620A0 (-GetIids@CAddFolderSuggestionActivatedArgs@@WCE@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WGI@AGJPAKPAPAU_GUID@@@Z @ 0x101620B0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedE.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WGM@AGJPAKPAPAU_GUID@@@Z @ 0x101620C0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaun_ea_101620C0.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WHA@AGJPAKPAPAU_GUID@@@Z @ 0x101620D0 (-GetIids@CAddFolderSuggestionActivatedArgs@@WHA@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@123@PAKPAPAU_GUID@@@Z @ 0x103AF097 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILa.c)
 */

int __thiscall CAddFolderSuggestionActivatedArgs::GetIids(
        void *ecx0,
        CAddFolderSuggestionActivatedArgs *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           (int)ecx0,
           a3,
           a4);
}
