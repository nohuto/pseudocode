/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QAE@XZ @ 0x100A17A8
 * Callers:
 *     ??0BroadcastDVRComponent@@QAE@XZ @ 0x100F075C (--0BroadcastDVRComponent@@QAE@XZ.c)
 *     ??0GamingOverlayExperienceManager@@QAE@XZ @ 0x100FC1FB (--0GamingOverlayExperienceManager@@QAE@XZ.c)
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD84 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAE.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUHWND__@@@Z @ 0x10141EE1 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z @ 0x101479E2 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z.c)
 *     _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__ @ 0x1017C5B0 (_dynamic_atexit_destructor_for__GameDVR_OutputDebug--s_hTraceOutputFile__.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0 (-OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z @ 0x1024C5A7 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AAEJKAAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1026FC10 (-GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AAEJKAAV-$basic_string@GU-$char.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10275BFD (-XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x102E0C72 (_anonymous_namespace_--GetApplicationState.c)
 *     ?GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z @ 0x1032BD2A (-GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HANDLE); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    if ( result != -1 )
    {
      v3 = *this;
      v2 = CloseHandle;
      return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
    }
  }
  return result;
}
