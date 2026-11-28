/*
 * XREFs of ??1CThreadUseDetector@@QAE@XZ @ 0x101B0B34
 * Callers:
 *     ?Unregister@CImmersiveWindowMessageService@@EAGJK@Z @ 0x100C9F60 (-Unregister@CImmersiveWindowMessageService@@EAGJK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE433 (-_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ @ 0x100F5AE0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0 (-SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10105AB0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNot.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10106160 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWind.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessage.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z @ 0x1010C460 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z.c)
 *     ?PublishServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10111B30 (-PublishServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     ?WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x1023A82A (-WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x103BC5CB (-RegisterMsgArray@CImmersiveWindowMessageService@@AAEJPAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimple.c)
 * Callees:
 *     <none>
 */

void __thiscall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( (int)this[1] >= 0 )
    LeaveCriticalSection(*this);
}
