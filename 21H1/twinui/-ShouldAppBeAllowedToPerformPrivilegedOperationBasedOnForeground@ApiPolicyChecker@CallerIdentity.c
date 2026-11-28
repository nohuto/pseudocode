/*
 * XREFs of ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_bbc5e181bcf85ac04db44de4a1b91689___ @ 0x103E3849 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_bbc5e181bcf85ac04db44de4a1b.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAUHWND__@@@Z @ 0x103E3B21 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAU.c)
 *     ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YG?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x103E3BFA (-GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YG-AW4LaunchRequirement@12@W.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z @ 0x103E4EE2 (-IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z.c)
 */

int __thiscall CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
        void *ecx0)
{
  int v1; // ebx
  HWND ForegroundWindow; // esi
  int v4; // eax
  CallerIdentity *v6; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-14h]
  char *LaunchRequirementForActiveBand; // [esp+Ch] [ebp-Ch] BYREF
  void *v9; // [esp+10h] [ebp-8h] BYREF
  char v10; // [esp+17h] [ebp-1h] BYREF

  v1 = 0;
  v9 = 0;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
    GetWindowBand(ForegroundWindow, &v9);
  LaunchRequirementForActiveBand = (char *)CallerIdentity::ApiPolicyChecker::GetLaunchRequirementForActiveBand(v9);
  if ( CallerIdentity::IsShellExperienceAppId(v6, v7) )
    v4 = 1;
  else
    v4 = (int)LaunchRequirementForActiveBand;
  if ( !CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(v4, ecx0, ForegroundWindow) )
    return -2147024891;
  v10 = 0;
  LaunchRequirementForActiveBand = &v10;
  CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_bbc5e181bcf85ac04db44de4a1b91689___(
    (int)ecx0,
    (const unsigned __int16 *)&LaunchRequirementForActiveBand);
  if ( v10 )
    return -2147024891;
  return v1;
}
