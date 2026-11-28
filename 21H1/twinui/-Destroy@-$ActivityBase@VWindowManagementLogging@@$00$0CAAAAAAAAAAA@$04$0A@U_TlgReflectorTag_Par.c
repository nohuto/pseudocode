/*
 * XREFs of ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604
 * Callers:
 *     ??1WinRTInAppBackHandler@@UAE@XZ @ 0x1038438B (--1WinRTInAppBackHandler@@UAE@XZ.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103844AE (--4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384AEF (-RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNoti.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayout@@@Z @ 0x103882F0 (-TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayo.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@@Z @ 0x10388460 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplica.c)
 *     ??1HotkeyHandler@@UAE@XZ @ 0x1038996D (--1HotkeyHandler@@UAE@XZ.c)
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAE@XZ @ 0x10389A5B (--1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAE@XZ.c)
 *     ??1WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QAE@XZ @ 0x10389AD2 (--1WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QAE@XZ.c)
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x10389B49 (--4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AAEXPAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1038AD5C (-_OnHotkeyModeEnd@HotkeyHandler@@AAEXPAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ??1TMCPrompt@TabletModeControllerTelemetry@@QAE@XZ @ 0x103B5CF4 (--1TMCPrompt@TabletModeControllerTelemetry@@QAE@XZ.c)
 *     ??1TransitionCoordinator@@UAE@XZ @ 0x103BA468 (--1TransitionCoordinator@@UAE@XZ.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103BA58F (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x10287676 (-SetUnhandledException@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10385213.c)
 */

void __thiscall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _DWORD *this)
{
  _DWORD *v2; // esi
  char v3; // bl
  _DWORD *v4; // ecx
  void (__stdcall *v5)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  RTL_SRWLOCK *v6[3]; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v2 = this + 46;
  if ( !this[46] )
    goto LABEL_9;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, v6);
  if ( *v2 && *(_DWORD *)*v2 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v2);
  }
  v7 = 0;
  if ( v6[0] )
  {
    v5 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v6);
  }
  v7 = -1;
  if ( v3 )
  {
LABEL_9:
    v4 = (_DWORD *)this[6];
    if ( *v4 == 1 )
    {
      wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v4);
      (*(void (__thiscall **)(_DWORD *))(*this + 4))(this);
    }
  }
}
