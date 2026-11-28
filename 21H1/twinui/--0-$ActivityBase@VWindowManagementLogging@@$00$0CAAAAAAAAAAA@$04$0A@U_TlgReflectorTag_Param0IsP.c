/*
 * XREFs of ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663
 * Callers:
 *     ??0HotkeyHandler@@QAE@XZ @ 0x100F45F0 (--0HotkeyHandler@@QAE@XZ.c)
 *     ??0TransitionCoordinator@@QAE@XZ @ 0x10118F8F (--0TransitionCoordinator@@QAE@XZ.c)
 *     ?Invoke@TabletModeToast@@UAGJW4__MIDL___MIDL_itf_wpnplatform_0000_0005_0001@@JPBG@Z @ 0x10151220 (-Invoke@TabletModeToast@@UAGJW4__MIDL___MIDL_itf_wpnplatform_0000_0005_0001@@JPBG@Z.c)
 *     ??0WinRTInAppBackHandler@@QAE@XZ @ 0x103842D1 (--0WinRTInAppBackHandler@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384AEF (-RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNoti.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayout@@@Z @ 0x103882F0 (-TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayo.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@@Z @ 0x10388460 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplica.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ @ 0x103BA830 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UAGJXZ.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x100CD8B6 (--0StoredFailureInfo@wil@@QAE@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2,
        int a3)
{
  struct wil::details::IFailureCallback *result; // eax

  *(_DWORD *)this = &wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = a2;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((struct wil::details::IFailureCallback *)((char *)this + 92));
  *((_DWORD *)this + 45) = 0;
  result = this;
  *((_DWORD *)this + 46) = 0;
  return result;
}
