/*
 * XREFs of ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A
 * Callers:
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC550 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ @ 0x100EC970 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU__WIL__WNF_USER_SUBSCRIPTION@@P6GXPAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PAX@Z @ 0x1012B1E5 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV-$unique_any_t@V.c)
 *     ?close_reset@?$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_WORK@@@Z @ 0x10144088 (-close_reset@-$resource_policy@PAU_TP_WORK@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolWork@$01@de.c)
 *     ?close_reset@?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@SGXPAVoperation_guard@3@@Z @ 0x101440B0 (-close_reset@-$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1-release_operation_guard_re.c)
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5710 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SP.c)
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UAGJPAUIServiceProvider@@@Z @ 0x10239A70 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x102FF180 (-v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
    SetLastError(*((_DWORD *)this + 1));
}
