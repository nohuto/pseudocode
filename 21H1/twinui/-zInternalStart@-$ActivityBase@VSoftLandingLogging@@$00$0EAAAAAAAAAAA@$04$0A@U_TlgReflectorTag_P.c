/*
 * XREFs of ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1038F5B8
 * Callers:
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QAEXPBG_N@Z @ 0x1038F267 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QAEXPBG_N@Z.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QAEXPBG@Z @ 0x103955AE (-StartActivity@PresentCreative@SoftLandingTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QAEXPBG_N@Z @ 0x1039563A (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QAEXPBG_N@Z.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z @ 0x1039BE60 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QAEXPBGI@Z.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QAEXPBG@Z @ 0x1039BEF8 (-StartActivity@BubbleError@SoftLandingTelemetry@@QAEXPBG@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x1038F602 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  RTL_SRWLOCK *v4[4]; // [esp+18h] [ebp-10h] BYREF

  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, v4);
  _TlgActivityBase<wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(this[6]);
  v4[3] = 0;
  result = v4[0];
  if ( v4[0] )
  {
    v3 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, v4);
  }
  return result;
}
