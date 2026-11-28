/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213
 * Callers:
 *     ??1WinRTInAppBackHandler@@UAE@XZ @ 0x1038438B (--1WinRTInAppBackHandler@@UAE@XZ.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x10384432 (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103844AE (--4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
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
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // ecx
  volatile signed __int32 *v3; // esi
  struct WindowManagementLogging *v4; // eax

  v2 = *this;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = *this;
      if ( *this )
      {
        wil::details::shared_buffer::reset((volatile signed __int32 **)v3 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
        if ( *((_DWORD *)v3 + 1) == 1 )
        {
          *((_DWORD *)v3 + 1) = 2;
          v4 = WindowManagementLogging::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v4 + 1), (const GUID *)(v3 + 3));
        }
        *((_DWORD *)v3 + 1) = 3;
        operator delete((void *)v3);
      }
    }
    *this = 0;
  }
}
