/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC
 * Callers:
 *     ?ReleaseMutex@details@wil@@YGXPAX@Z @ 0x100AD780 (-ReleaseMutex@details@wil@@YGXPAX@Z.c)
 *     ?CloseHandle@details@wil@@YGXPAX@Z @ 0x100AD7B0 (-CloseHandle@details@wil@@YGXPAX@Z.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::Invoke @ 0x10125750 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_2_--Complet_ea_10125750.c)
 *     ?wait_callback@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x101B4230 (-wait_callback@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_watcher_state@det.c)
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentContainer_______::_2_::CompletionDelegate::Invoke @ 0x101C87C0 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Servi_ea_101C87C0.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBEXXZ @ 0x101C89A3 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@.c)
 *     ?SetEvent@details@wil@@YGXPAX@Z @ 0x101C89D0 (-SetEvent@details@wil@@YGXPAX@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101F0F40 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AAEJPAUIClientWindowState@ViewMan.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MAEXXZ @ 0x102FEAD0 (-v_OnViewDestroyed@OOBEExperienceManager@@MAEXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10396FAF (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1522 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UAGJXZ @ 0x103B07B0 (-CancelAddFolder@CStorageLibraryUI@@UAGJXZ.c)
 *     ?Complete@CAddFolderSuggestionActivatedArgs@@UAGJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x103B0B90 (-Complete@CAddFolderSuggestionActivatedArgs@@UAGJW4AddFolderSuggestionCompleteType@AddFolderSugg.c)
 *     ?OnModalExperienceEvent@CStorageLibraryUI@@AAEJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@3456@@Z @ 0x103B20A0 (-OnModalExperienceEvent@CStorageLibraryUI@@AAEJPAUIModalWindowExperienceManager@ModalExperience@.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAUHSTRING__@@PAW4AddFolderSuggestionCompleteType@785@PAPAU2345@@Z @ 0x103B33A0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU-$IVectorView@PAUIStorageFolder@Storage@Wind.c)
 *     LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4___::Invoke @ 0x103F6060 (LambdaHelpers--CLambda__lambda_646194d7023575283ac105cf9110c6e4___--Invoke.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z @ 0x103F6180 (-LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 *     ?v_OnExperienceExit@CredentialResetHostAppManager@@MAEJXZ @ 0x103F70E0 (-v_OnExperienceExit@CredentialResetHostAppManager@@MAEJXZ.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MAEJXZ @ 0x103F7110 (-v_OnExperienceExit@UserOobeHostAppManager@@MAEJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x1019BF2F (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 */

void __userpurge wil::details::in1diag3::_FailFast_GetLastError(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_GetLastError(
    a1,
    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    (int)a1,
    (int)a1,
    retaddr,
    3);
}
