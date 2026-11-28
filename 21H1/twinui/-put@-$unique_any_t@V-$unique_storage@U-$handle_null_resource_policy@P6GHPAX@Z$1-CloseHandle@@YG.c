/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D221 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD84 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAE.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0 (-OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z @ 0x1024C5A7 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x102E0C72 (_anonymous_namespace_--GetApplicationState.c)
 *     ?GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z @ 0x1032BD2A (-GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x103E2CFE (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x100ACD8B (-reset@-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YGH0@Z@details@w.c)
 */

int *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(
        int *this)
{
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0);
  return this;
}
