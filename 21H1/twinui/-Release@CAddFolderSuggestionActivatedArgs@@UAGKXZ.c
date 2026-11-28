/*
 * XREFs of ?Release@CAddFolderSuggestionActivatedArgs@@UAGKXZ @ 0x103B2650
 * Callers:
 *     ?Release@CAddFolderSuggestionActivatedArgs@@W7AGKXZ @ 0x101624F0 (-Release@CAddFolderSuggestionActivatedArgs@@W7AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBA@AGKXZ @ 0x10162500 (-Release@CAddFolderSuggestionActivatedArgs@@WBA@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBI@AGKXZ @ 0x10162510 (-Release@CAddFolderSuggestionActivatedArgs@@WBI@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBM@AGKXZ @ 0x10162520 (-Release@CAddFolderSuggestionActivatedArgs@@WBM@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCA@AGKXZ @ 0x10162530 (-Release@CAddFolderSuggestionActivatedArgs@@WCA@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCE@AGKXZ @ 0x10162540 (-Release@CAddFolderSuggestionActivatedArgs@@WCE@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCI@AGKXZ @ 0x10162550 (-Release@CAddFolderSuggestionActivatedArgs@@WCI@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WGI@AGKXZ @ 0x10162560 (-Release@CAddFolderSuggestionActivatedArgs@@WGI@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WGM@AGKXZ @ 0x10162570 (-Release@CAddFolderSuggestionActivatedArgs@@WGM@AGKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WHA@AGKXZ @ 0x10162580 (-Release@CAddFolderSuggestionActivatedArgs@@WHA@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CAddFolderSuggestionActivatedArgs::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(this);
}
