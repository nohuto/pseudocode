/*
 * XREFs of ?Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z @ 0x100A7140
 * Callers:
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F863A (-RegisterSessionIdleNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ @ 0x100F8BA5 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101077C0 (-SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Advise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJPAUIImmersiveShellHookNotificationInternal@@PAK@Z @ 0x100A715A (-Advise@-$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJPAUIImmersiveShellHookNot.c)
 */

int __stdcall CImmersiveSessionIdleDetector::Register(
        CImmersiveSessionIdleDetector *this,
        struct IImmersiveSessionIdleNotification *a2,
        unsigned int *a3)
{
  return CEventSource<IImmersiveShellHookNotificationInternal>::Advise(a2, a3);
}
