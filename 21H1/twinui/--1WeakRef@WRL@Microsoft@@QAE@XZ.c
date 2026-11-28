/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QAE@XZ @ 0x100AE4A0
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z @ 0x100F5517 (-_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AAEJPAUHSTRING__@@PAUEventRegistrationToken@@@Z @ 0x100F8907 (-RegisterAumid@CSingleViewShellExperience@@AAEJPAUHSTRING__@@PAUEventRegistrationToken@@@Z.c)
 *     Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5 (Concurrency--task_bool_--task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     Concurrency::create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101373D5 (Concurrency--create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     _lambda_71bd5d3302ef031a8aa61eecda552bad_::operator() @ 0x10138A70 (_lambda_71bd5d3302ef031a8aa61eecda552bad_--operator().c)
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE-AV-$task@_N@Concurrency@@XZ.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AAEJPAPAUIInspectable@@@Z @ 0x101B60EE (-_CreateWindowFactory@CHostedApplicationActivationManager@@AAEJPAPAUIInspectable@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AAEJXZ @ 0x1025CF21 (-EnsureUnboostCallback@CSingleViewShellExperience@@AAEJXZ.c)
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 *     ??0AppList@GamingAudio@@QAE@XZ @ 0x1026BA5E (--0AppList@GamingAudio@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x102CEF70 (-RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV-$shared_.c)
 *     ??$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306D4E (--$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFi.c)
 *     ??$Make@VCFileOpenPickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AAVWeakRef@12@@Z @ 0x10306DEA (--$Make@VCFileOpenPickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAPBG$$QAW4HostedActivationType@@@Z @ 0x10306F8C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft.c)
 *     ??0?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x103075E7 (--0-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307B59 (--0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307BD3 (--0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307C57 (--0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AAEJPAUIHostedApplicationFrameWindow@@@Z @ 0x1030C998 (-HandlePostActivationTasksCFD@CAppInstanceView@@AAEJPAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A (-InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z.c)
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4Host.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AAEJPAPAUIInspectable@@@Z @ 0x1031403A (-CreateWindowFactory@ComponentUIHostedActivationManager@@AAEJPAPAUIInspectable@@@Z.c)
 *     ??$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequest@@@12@AAVWeakRef@12@@Z @ 0x1031AFA1 (--$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCT.c)
 *     ??0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x1031B9A1 (--0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCFileUpdateRequest@@AAVWeakRef@12@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Z @ 0x1031DA76 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DIS.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PAUIStorageFile@Storage@Windows@@@Z @ 0x1031EF24 (-RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISP.c)
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z @ 0x10320C30 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetEventSink@ComponentUIHostedAppFrame@@UAGJPAUIWeakReference@@@Z @ 0x103216A0 (-SetEventSink@ComponentUIHostedAppFrame@@UAGJPAUIWeakReference@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall Microsoft::WRL::WeakRef::~WeakRef(int *this)
{
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this);
}
