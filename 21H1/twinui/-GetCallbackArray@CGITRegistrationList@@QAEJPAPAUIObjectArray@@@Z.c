/*
 * XREFs of ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z @ 0x1009DCEB (-_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100AC8E2 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_CO.c)
 *     _lambda_3effed890731eea9c54ccd9b213a9b63_::operator() @ 0x100AD7F4 (_lambda_3effed890731eea9c54ccd9b213a9b63_--operator().c)
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UAGX_NPAUHWND__@@@Z @ 0x100D3B30 (-RudeWindowStateChanged@CRudeWindowManager@@UAGX_NPAUHWND__@@@Z.c)
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UAGJPAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D3F40 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UAGJPAUIImmersiveMonitor@@W4RudeWindowSt.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0 (-SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ @ 0x10102680 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0 (-PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ.c)
 *     s_SendEventsToListeners @ 0x10111F32 (s_SendEventsToListeners.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AAEJW4IHM_NOTIFICATION_TYPE@@PAUHWND__@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1014130A (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AAEJW4IHM_NOTIFICATION_TYPE@@PAUHWN.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AAEX_N@Z @ 0x101DB9C5 (-NotifyGameFocusChanged@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EAGJXZ @ 0x102D8130 (-ShutdownServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D83B0 (-ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitor@@EAGJXZ @ 0x102D86C0 (-UnsubscribeFromServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D8950 (-UnsubscribeFromServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102D9190 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@W4IM.c)
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@@Z @ 0x102D9240 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?ProcessEntepriseIdChanged@EDPNotificationHost@@UAGJK@Z @ 0x10355D00 (-ProcessEntepriseIdChanged@EDPNotificationHost@@UAGJK@Z.c)
 *     ?WindowEnterpriseIdChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z @ 0x10355F40 (-WindowEnterpriseIdChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z.c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z @ 0x10355FC0 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UAGJPAUHWND__@@@Z.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@_N@Z @ 0x10356D49 (-_OnSettingChanged@CImmersiveSettingsCache@@AAEXW4SETTING_IDENTIFIER@@_N@Z.c)
 *     ?_FireWindowSnappingEvent@CShellSnapComponent@@AAEXPAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z @ 0x103873D3 (-_FireWindowSnappingEvent@CShellSnapComponent@@AAEXPAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z.c)
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1038DBCB (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AAEJPAUIApplicationVie.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AAEJ_N@Z @ 0x103B4C1F (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AAEJ_N@Z.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C5398 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV-$CCoSimpleArray@V-$ComPtr@UIGITCooki.c)
 *     _ReleaseSRWLockShared@4 @ 0x10126BEE (_ReleaseSRWLockShared@4.c)
 *     _AcquireSRWLockShared@4 @ 0x10126C14 (_AcquireSRWLockShared@4.c)
 */

int __thiscall CGITRegistrationList::GetCallbackArray(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  RTL_SRWLOCK *v3; // ebx
  int v4; // esi

  v3 = this + 1;
  *a2 = 0;
  AcquireSRWLockShared(this + 1);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         a2,
         (int)&this[2]);
  ReleaseSRWLockShared(v3);
  return v4;
}
