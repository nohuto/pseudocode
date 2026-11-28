/*
 * XREFs of ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592
 * Callers:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ @ 0x1009ED90 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ.c)
 *     _lambda_30ce3b6c027ff675be5888da247f6978_::operator() @ 0x101320A8 (_lambda_30ce3b6c027ff675be5888da247f6978_--operator().c)
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AAEJPAPAUHWND__@@@Z @ 0x10250DE4 (-GetViewWindow@CPenWorkspaceExperienceManager@@AAEJPAPAUHWND__@@@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z @ 0x10258674 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z.c)
 *     ?OnViewCreated@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102590F0 (-OnViewCreated@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroyed@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102592E0 (-OnViewDestroyed@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD (-ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 *     ?OnViewEvent@GamingOverlayExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102718A0 (-OnViewEvent@GamingOverlayExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ??1ViewInfoAuto@@QAE@XZ @ 0x102CB26B (--1ViewInfoAuto@@QAE@XZ.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9E03 (-_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102FB5E3 (-_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEED0 (-DismissWindows@CredentialResetExperienceManager@@AAEJXZ.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IAEJPAUHWND__@@@Z @ 0x1030003A (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IAEJPAUHWND__@@@Z.c)
 *     ?OnViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x103AD500 (-OnViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           a2);
}
