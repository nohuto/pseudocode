/*
 * XREFs of ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9
 * Callers:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AAEIXZ @ 0x1012B122 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AAEIXZ.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x1012B342 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1012B56D (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     _lambda_0d81b3a4bbff13daf5eb1f65675732f8_::operator() @ 0x1012D254 (_lambda_0d81b3a4bbff13daf5eb1f65675732f8_--operator().c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     _lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator() @ 0x1012DCF9 (_lambda_7074544bc6af51b67c6c8b2f6f2aa04f_--operator().c)
 *     DragViewEventSource::_CallHandler__lambda_2ea30de37a590a20397a4bcc4f56546d___ @ 0x10133E86 (DragViewEventSource--_CallHandler__lambda_2ea30de37a590a20397a4bcc4f56546d___.c)
 *     DragViewEventSource::_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___ @ 0x10133F06 (DragViewEventSource--_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___.c)
 *     _lambda_209f95036b20b22467ea8d5a54adc3ad_::operator() @ 0x1013405F (_lambda_209f95036b20b22467ea8d5a54adc3ad_--operator().c)
 *     _lambda_362d8e27390f6f408a7b0bb003ed51bf_::operator() @ 0x101341CF (_lambda_362d8e27390f6f408a7b0bb003ed51bf_--operator().c)
 *     ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964 (--$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPAUISplashScreen@345@E@Z @ 0x103D8C00 (-InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@App.c)
 *     ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z @ 0x103D9090 (-put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x103D90C0 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@Vi.c)
 *     ?put_Properties@CActivatedEventArgsWithViewIdBase@@UAGJUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x103D9120 (-put_Properties@CActivatedEventArgsWithViewIdBase@@UAGJUMultiviewActivationProperties@Activation.c)
 *     ?put_UserContext@CActivatedEventArgsBase@@UAGJ_K@Z @ 0x103D9160 (-put_UserContext@CActivatedEventArgsBase@@UAGJ_K@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wil::srwlock::lock_exclusive(PSRWLOCK SRWLock, _DWORD *a2)
{
  _DWORD *result; // eax

  AcquireSRWLockExclusive(SRWLock);
  result = a2;
  *a2 = SRWLock;
  return result;
}
