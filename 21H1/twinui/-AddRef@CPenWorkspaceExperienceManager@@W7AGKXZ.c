/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@W7AGKXZ @ 0x1015B9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPenWorkspaceExperienceManager::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::AddRef(a1 - 8);
}
