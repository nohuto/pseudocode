/*
 * XREFs of ?event_is_signaled@wil@@YG_NPAX@Z @ 0x1039D7AA
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UAGJXZ @ 0x103B07B0 (-CancelAddFolder@CStorageLibraryUI@@UAGJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UAGJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x103B0B90 (-Complete@CAddFolderSuggestionActivatedArgs@@UAGJW4AddFolderSuggestionCompleteType@AddFolderSugg.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AAEJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@3456@@Z @ 0x103B20A0 (-OnModalExperienceEvent@CStorageLibraryUI@@AAEJPAUIModalWindowExperienceManager@ModalExperience@.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAUHSTRING__@@PAW4AddFolderSuggestionCompleteType@785@PAPAU2345@@Z @ 0x103B33A0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU-$IVectorView@PAUIStorageFolder@Storage@Wind.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

char __thiscall wil::event_is_signaled(void *ecx0)
{
  char v1; // bl
  DWORD v3; // eax
  void *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = 0;
  v3 = WaitForSingleObjectEx(ecx0, 0, 0);
  if ( v3 != 258 )
  {
    if ( v3 || WaitForSingleObjectEx(ecx0, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v5,
        v6,
        savedregs);
      __debugbreak();
    }
    return 1;
  }
  return v1;
}
