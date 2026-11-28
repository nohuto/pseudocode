/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18001973C
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180071E68 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$10 @ 0x1800F917A (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$10.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist_::_1_::dtor$0 @ 0x1800FA936 (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--DoesTargetProfileExist.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$10 @ 0x1800FB290 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$10.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$15 @ 0x1800FB30D (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$15.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$16 @ 0x1800FB326 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$16.c)
 *     _CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::dtor$0 @ 0x1800FC0AD (_CKeyboardOcclusionMitigation--_GetForegroundAppId_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread_::_1_::dtor$1 @ 0x1800FC1C3 (_GamingOverlayExperienceManager--XboxLiveRegKeyWatcherThread_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__ @ 0x1800FC8A0 (_dynamic_atexit_destructor_for__GameDVR_OutputDebug--s_hTraceOutputFile__.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$8 @ 0x180153065 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$2 @ 0x18017E00B (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$3 @ 0x18017E017 (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$3.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$3 @ 0x180180D32 (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$3.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$4 @ 0x180180D3E (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$4.c)
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$6 @ 0x18018E000 (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$6.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$0 @ 0x18020698A (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$0.c)
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$1 @ 0x18021F7E2 (_UserAwareCallerIdentity--GetAppIdFromProcessId_--_1_--dtor$1.c)
 *     _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$0 @ 0x180220BEA (_DesktopApiPolicyChecker--ShouldWindowBeAllowedToPerformPrivilegedOperation_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::GetPathProcessNameFromProcessId_::_1_::dtor$0 @ 0x180246FFA (_GamingOverlayExperienceManager--GetPathProcessNameFromProcessId_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$3 @ 0x180249954 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$3.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$6 @ 0x180249978 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$6.c)
 *     _GamingAudio::SessionInfoItem::Init_::_1_::dtor$1 @ 0x180253086 (_GamingAudio--SessionInfoItem--Init_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$2 @ 0x1802CD124 (__anonymous_namespace_--GetApplicationState_--_1_--dtor$2.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$0 @ 0x180329EA0 (_CCallerInformation--GetCallerUserContext_--_1_--dtor$0.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$1 @ 0x180329EAC (_CCallerInformation--GetCallerUserContext_--_1_--dtor$1.c)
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
