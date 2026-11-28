/*
 * XREFs of ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z @ 0x1009DAC4 (-_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EAGJK@Z @ 0x100C9F60 (-Unregister@CImmersiveWindowMessageService@@EAGJK@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE433 (-_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ @ 0x100F5AE0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0 (-SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10105AB0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNot.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10106160 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWind.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessage.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z @ 0x1010C460 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z.c)
 *     ?PublishServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10111B30 (-PublishServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UAGJPAUIEnterpriseChromeManager@@@Z @ 0x10239780 (-SetChromeManagerReference@EnterpriseChromeServiceProvider@@UAGJPAUIEnterpriseChromeManager@@@Z.c)
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UAGJXZ @ 0x102399E0 (-TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UAGJXZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UAGJXZ @ 0x1023A2E0 (-Destroy@EnterpriseChromeManager@@UAGJXZ.c)
 *     ?OnApplicationViewChanged@EnterpriseChromeManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1023A550 (-OnApplicationViewChanged@EnterpriseChromeManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x1023A82A (-WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 *     ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CGXPAUHWND__@@IIK@Z @ 0x102D8B90 (-s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CGXPAUHWND__@@IIK@Z.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10384690 (-InAppBackResult@WinRTInAppBackHandler@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x103BC5CB (-RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimple.c)
 *     ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJK@Z @ 0x103BC6B0 (-UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJK@Z.c)
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJK@Z @ 0x103BC760 (-UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJK@Z.c)
 * Callees:
 *     ?_ShouldCheckApartments@@YG_NW4ApartmentCheckEnum@@@Z @ 0x100A9D5E (-_ShouldCheckApartments@@YG_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YGJPAK@Z @ 0x100A9DF6 (-SHCoGetApartmentId@@YGJPAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CObjectWithThreadUseDetection::TryEnterOnCurrentThread(_RTL_CRITICAL_SECTION *this, int a2)
{
  int ApartmentId; // esi
  unsigned int *v5; // [esp+0h] [ebp-14h]
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch]
  int v9; // [esp+10h] [ebp-4h]

  if ( !(unsigned __int8)_ShouldCheckApartments(HIDWORD(this->SpinCount)) || LODWORD(this->SpinCount) == -3 )
    return TryEnterCriticalSection(this) ? 0 : -2147417842;
  ApartmentId = SHCoGetApartmentId(v5);
  if ( ApartmentId < 0 )
    goto LABEL_9;
  if ( v9 != LODWORD(this->SpinCount) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
    return TryEnterCriticalSection(this) ? 0 : -2147417842;
LABEL_9:
  wil::details::in1diag3::_Log_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
    (void *)ApartmentId,
    v6,
    v7,
    v8);
  return ApartmentId;
}
