/*
 * XREFs of ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A
 * Callers:
 *     ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x100D7490 (-OnChromeOffsetsChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 *     ?_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x100D81A6 (-_FindFrameWrapper@NotesManager@@AAEJPAUIApplicationFrame@@AAV-$ComPtr@UIApplicationFrameWrapper.c)
 *     ?UnsubscribeFromServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z @ 0x101F07D0 (-UnsubscribeFromServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QAEXXZ @ 0x102CE07E (-OnFramePositionChanged@ModalExperienceDialog@@QAEXXZ.c)
 *     ?OnPinnedChanged@ModalExperienceDialog@@UAGJH@Z @ 0x102CE270 (-OnPinnedChanged@ModalExperienceDialog@@UAGJH@Z.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z @ 0x102CE6C0 (-OnPositionChanged@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@@Z.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 *     ?OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z @ 0x102E3CA0 (-OnPositionChanged@NotesManager@@EAGJPAUIApplicationFrame@@@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2 (-_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AAEJABU_GUID@@PAPAX@Z @ 0x103596E5 (-_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(int *this, int *a2)
{
  int v3; // esi
  int v4; // ecx
  int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = *a2;
  if ( *this != *a2 )
  {
    v6 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
    v4 = *this;
    *this = v3;
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return this;
}
