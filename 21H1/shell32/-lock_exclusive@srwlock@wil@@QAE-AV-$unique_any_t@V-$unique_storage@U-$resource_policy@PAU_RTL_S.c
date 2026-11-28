/*
 * XREFs of ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x6990DDE6
 * Callers:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AAEIXZ @ 0x6998284A (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AAEIXZ.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x69982A96 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x69982CCD (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     ?LockExclusive@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x6999B6F4 (-LockExclusive@-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPAUISplashScreen@345@E@Z @ 0x69CEFAF0 (-InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@App.c)
 *     ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z @ 0x69CF0B00 (-put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0B30 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@Vi.c)
 *     ?put_Properties@CActivatedEventArgsWithViewIdBase@@UAGJUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x69CF0B90 (-put_Properties@CActivatedEventArgsWithViewIdBase@@UAGJUMultiviewActivationProperties@Activation.c)
 *     ?put_UserContext@CActivatedEventArgsBase@@UAGJ_K@Z @ 0x69CF0BD0 (-put_UserContext@CActivatedEventArgsBase@@UAGJ_K@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wil::srwlock::lock_exclusive(PSRWLOCK SRWLock, _DWORD *a2)
{
  AcquireSRWLockExclusive(SRWLock);
  *a2 = SRWLock;
  return a2;
}
