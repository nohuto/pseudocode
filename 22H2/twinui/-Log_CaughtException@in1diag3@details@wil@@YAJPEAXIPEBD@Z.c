/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012DF98
 * Callers:
 *     _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::catch$15 @ 0x1800C4243 (_DesktopAppXActivator--EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_--_1_--catch$15.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursProfile__::_1_::catch$8 @ 0x1800DAAEE (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietHoursProfile__--_1_--catch$8.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursSettings__::_1_::catch$8 @ 0x1800DADDD (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietHoursSettings__--_1_--catch$8.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::catch$8 @ 0x1800DB0DA (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietMoment__--_1_--catch$8.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::catch$12 @ 0x1800DD805 (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--catch$12.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::catch$16 @ 0x1800DDCBC (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--catch$16.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::catch$9 @ 0x1800DE102 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--catch$9.c)
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$3 @ 0x1800F6091 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--catch$3.c)
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$1 @ 0x1800F785A (_AppCustomizedMenuMap--Initialize_--_1_--catch$1.c)
 *     _QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch$3 @ 0x1800F9CB6 (_QuietHoursService--RaiseWnfIfStateChanged_--_1_--catch$3.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch$4 @ 0x18018AF66 (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--catch$4.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::catch$6 @ 0x1801981F3 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--catch$6.c)
 *     _GamingAudio::AppList::GetEndpointSessions_::_1_::catch$10 @ 0x180250314 (_GamingAudio--AppList--GetEndpointSessions_--_1_--catch$10.c)
 *     _GamingAudio::AppList::GetSessionInfo_::_1_::catch$5 @ 0x180250749 (_GamingAudio--AppList--GetSessionInfo_--_1_--catch$5.c)
 *     __lambda_663c3c43616252fc2d23a0c25e2f0c1d_::operator()_::_1_::catch$0 @ 0x180264C01 (__lambda_663c3c43616252fc2d23a0c25e2f0c1d_--operator()_--_1_--catch$0.c)
 *     __lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator()_::_1_::catch$0 @ 0x180264CD5 (__lambda_ed63dfecb9e7e812642d64ea57687f9e_--operator()_--_1_--catch$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$20 @ 0x180271903 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--catch$20.c)
 *     __lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator()_::_1_::catch$9 @ 0x18027446D (__lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator()_--_1_--catch$9.c)
 *     _DumpSettingsDataIfEnabled_::_1_::catch$12 @ 0x1802753AF (_DumpSettingsDataIfEnabled_--_1_--catch$12.c)
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$3 @ 0x180278F7A (_AppCustomizedMenuMap--_CreateAndSetGlobalToolSection_--_1_--catch$3.c)
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::catch$2 @ 0x18027B2D7 (_AppCustomizedMenuMap--_IsActionInDefaultTools_--_1_--catch$2.c)
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0 @ 0x1802815D2 (_InputDialMenuStateModel--UpdateActiveApp_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$13 @ 0x1802824F6 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$13.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$14 @ 0x180282542 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$14.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$19 @ 0x180284288 (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--catch$19.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::catch$4 @ 0x1802B5F4B (_ModalExperienceDialog--OnFramePositionChanged_--_1_--catch$4.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$3 @ 0x1802CCBC6 (_NotesManager--IsFocusOnAnyNote_--_1_--catch$3.c)
 *     _NotesManager::ListenForWNFPackageUpdatedEvents_::_1_::catch$4 @ 0x1802CD063 (_NotesManager--ListenForWNFPackageUpdatedEvents_--_1_--catch$4.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$3 @ 0x1802E0332 (_NotesManager--_CheckForClosingViewDestruction_--_1_--catch$3.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch$4 @ 0x1802E46C5 (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--catch$4.c)
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::catch$2 @ 0x1802EE015 (_OOBEExperienceManager--s_ShouldDisableHotkeys_--_1_--catch$2.c)
 *     __lambda_0af790e3192094fdef1181c773b89a69_::operator()_::_1_::catch$0 @ 0x1804201CB (__lambda_0af790e3192094fdef1181c773b89a69_--operator()_--_1_--catch$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4 @ 0x180420DF4 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$4.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x18012E478 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException(this, a2, a3, a4);
}
