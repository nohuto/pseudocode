/*
 * XREFs of ?SetStopResult@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x10287512
 * Callers:
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QAEXJ_N@Z @ 0x10287836 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QAEXJ_N@Z.c)
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ.c)
 *     _lambda_9ea7363d7e09daaff2b56c62e4464096_::operator() @ 0x103C7DA9 (_lambda_9ea7363d7e09daaff2b56c62e4464096_--operator().c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ @ 0x103C95EE (-SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetStopResult@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x10287563 (-SetStopResult@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        _DWORD *this,
        int a2,
        int a3)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v5)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  RTL_SRWLOCK *v6[4]; // [esp+14h] [ebp-10h] BYREF

  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, v6);
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    this[6],
    a2,
    0);
  v6[3] = 0;
  result = v6[0];
  if ( v6[0] )
  {
    v5 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v6);
  }
  return result;
}
