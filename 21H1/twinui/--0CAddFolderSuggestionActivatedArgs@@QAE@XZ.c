/*
 * XREFs of ??0CAddFolderSuggestionActivatedArgs@@QAE@XZ @ 0x103AFB0C
 * Callers:
 *     ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AAW4AddFolderSuggestionLibraryType@345@PAXAAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AAW4AddFolderSuggestionLibraryType@456@$$QAPAXAAPAUHSTRING__@@@Z @ 0x103AF401 (--$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddF.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@WRL@Microsoft@@QAE@XZ @ 0x103AF6BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UILaunchActivatedEventArgs@Activation@.c)
 */

CAddFolderSuggestionActivatedArgs *__thiscall CAddFolderSuggestionActivatedArgs::CAddFolderSuggestionActivatedArgs(
        CAddFolderSuggestionActivatedArgs *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>(this);
  *(_DWORD *)this = &CAddFolderSuggestionActivatedArgs::`vftable';
  *((_DWORD *)this + 2) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 4) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>'};
  *((_DWORD *)this + 6) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::Selector<CActivatedEventArgsBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>>'};
  *((_DWORD *)this + 7) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_DWORD *)this + 8) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 9) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_DWORD *)this + 10) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 26) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>>'};
  *((_DWORD *)this + 27) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Windows::ApplicationModel::Activation::IViewSwitcherProvider'};
  *((_DWORD *)this + 28) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>'};
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 48) = 0;
  return this;
}
