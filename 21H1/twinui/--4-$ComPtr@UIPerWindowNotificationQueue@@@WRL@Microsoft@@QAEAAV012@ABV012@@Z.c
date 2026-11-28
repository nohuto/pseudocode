/*
 * XREFs of ??4?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100D7D47
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AAEJPBGPAK@Z @ 0x100B1977 (-IsStartMenuApplication@CApplicationPreLaunch@@AAEJPBGPAK@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?DisplaySettingsChange@CAccessibilityDock@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1019F230 (-DisplaySettingsChange@CAccessibilityDock@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x102D30FB (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWra.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=(int *this, int *a2)
{
  int v3; // eax
  int v4; // esi
  int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  v4 = *a2;
  if ( *this != *a2 )
  {
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v3 = *this;
    }
    v6 = v3;
    *this = v4;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  }
  return this;
}
