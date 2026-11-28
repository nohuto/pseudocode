/*
 * XREFs of ?StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x103BB025
 * Callers:
 *     ??1TransitionCoordinator@@UAE@XZ @ 0x103BA468 (--1TransitionCoordinator@@UAE@XZ.c)
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UAGJXZ @ 0x103BA7E0 (-OnIncomingTransitionStarted@TransitionCoordinator@@UAGJXZ.c)
 *     ?OnTimerElapsed@TransitionCoordinator@@UAGJXZ @ 0x103BAB50 (-OnTimerElapsed@TransitionCoordinator@@UAGJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UAGJW4_TABLETMODESTATE@@@Z @ 0x103BB100 (-TabletModeChanged@TransitionCoordinator@@UAGJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x102A1C1F (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10386EBD (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEXW4StopCoordinationReason@2@@Z @ 0x103BACDF (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEXW4StopCoordinationReaso.c)
 */

void *__thiscall TransitionCoordinator::StopCoordination(int this, int a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-44h]
  const char *v7; // [esp+4h] [ebp-40h]
  int v8; // [esp+8h] [ebp-3Ch]
  _BYTE v9[16]; // [esp+14h] [ebp-30h] BYREF
  _BYTE v10[12]; // [esp+24h] [ebp-20h] BYREF
  int v11; // [esp+30h] [ebp-14h]
  int v12; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  if ( *(_DWORD *)(this + 64) && *(_BYTE *)(this + 85) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)(this + 116),
      (wil::details::StoredCallContextInfo *)v9);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 64) + 16))(
                   *(_DWORD *)(**(_DWORD **)(this + 64) + 16),
                   *(_DWORD *)(this + 64));
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        299,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        v3,
        v6,
        v7,
        v8);
      v12 = 0;
      if ( v11 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
      v12 = -1;
      return v4;
    }
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(this + 116, a2);
    v12 = 1;
    if ( v11 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
    v12 = -1;
  }
  if ( **(_DWORD **)(this + 140) == 1 )
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      this + 116,
      -2147418113);
  *(_BYTE *)(this + 85) = 0;
  return 0;
}
