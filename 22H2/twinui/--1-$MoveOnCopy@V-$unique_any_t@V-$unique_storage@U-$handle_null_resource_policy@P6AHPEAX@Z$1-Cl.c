/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18001981C
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180071A98 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$10 @ 0x1800F6F8A (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$10.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist_::_1_::dtor$0 @ 0x1800F8726 (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--DoesTargetProfileExist.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$10 @ 0x1800F9080 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$10.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$15 @ 0x1800F90FD (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$15.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$16 @ 0x1800F9116 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$16.c)
 *     _CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::dtor$0 @ 0x1800F9E9D (_CKeyboardOcclusionMitigation--_GetForegroundAppId_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread_::_1_::dtor$1 @ 0x1800F9FB3 (_GamingOverlayExperienceManager--XboxLiveRegKeyWatcherThread_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__ @ 0x1800FA690 (_dynamic_atexit_destructor_for__GameDVR_OutputDebug--s_hTraceOutputFile__.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$8 @ 0x1801511A5 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$2 @ 0x18017C0AB (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$3 @ 0x18017C0B7 (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$3.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$3 @ 0x18017EDD2 (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$3.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$4 @ 0x18017EDDE (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$4.c)
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$6 @ 0x18018C130 (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$6.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$0 @ 0x180204ABA (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$0.c)
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$1 @ 0x18021D912 (_UserAwareCallerIdentity--GetAppIdFromProcessId_--_1_--dtor$1.c)
 *     _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$0 @ 0x18021ED1A (_DesktopApiPolicyChecker--ShouldWindowBeAllowedToPerformPrivilegedOperation_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::GetPathProcessNameFromProcessId_::_1_::dtor$0 @ 0x1802450AA (_GamingOverlayExperienceManager--GetPathProcessNameFromProcessId_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$3 @ 0x180247A04 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$3.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$6 @ 0x180247A28 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$6.c)
 *     _GamingAudio::SessionInfoItem::Init_::_1_::dtor$1 @ 0x180251136 (_GamingAudio--SessionInfoItem--Init_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$2 @ 0x1802CAF14 (__anonymous_namespace_--GetApplicationState_--_1_--dtor$2.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$0 @ 0x180327C80 (_CCallerInformation--GetCallerUserContext_--_1_--dtor$0.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$1 @ 0x180327C8C (_CCallerInformation--GetCallerUserContext_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
