/*
 * XREFs of ?GetIids@CPenWorkspaceExperienceManager@@WCE@AGJPAKPAPAU_GUID@@@Z @ 0x1015BA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CPenWorkspaceExperienceManager::GetIids(void *this, int a2, _DWORD *a3, _DWORD *a4)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::GetIids(
           this,
           a2 - 36,
           a3,
           a4);
}
