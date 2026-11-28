/*
 * XREFs of ?QueryInterface@CAddFolderSuggestionActivatedArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x103B2450
 * Callers:
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@W7AGJABU_GUID@@PAPAX@Z @ 0x101622C0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x101622D0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x101622E0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x101622F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchAct.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x10162300 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x10162310 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_10162310.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x10162320 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WGI@AGJABU_GUID@@PAPAX@Z @ 0x10162330 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WGI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WGM@AGJABU_GUID@@PAPAX@Z @ 0x10162340 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_10162340.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WHA@AGJABU_GUID@@PAPAX@Z @ 0x10162350 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WHA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@123@ABU_GUID@@PAPAX@Z @ 0x103AEB86 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivated.c)
 */

int __stdcall CAddFolderSuggestionActivatedArgs::QueryInterface(
        CAddFolderSuggestionActivatedArgs *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           (int)this,
           a2,
           a3);
}
