/*
 * XREFs of ?Release@CPenWorkspaceExperienceManager@@UAGKXZ @ 0x100A6FA0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@W3AGKXZ @ 0x1015BC80 (-Release@CPenWorkspaceExperienceManager@@W3AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@W7AGKXZ @ 0x1015BC90 (-Release@CPenWorkspaceExperienceManager@@W7AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBA@AGKXZ @ 0x1015BCA0 (-Release@CPenWorkspaceExperienceManager@@WBA@AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBE@AGKXZ @ 0x1015BCB0 (-Release@CPenWorkspaceExperienceManager@@WBE@AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBI@AGKXZ @ 0x1015BCC0 (-Release@CPenWorkspaceExperienceManager@@WBI@AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBM@AGKXZ @ 0x1015BCD0 (-Release@CPenWorkspaceExperienceManager@@WBM@AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCA@AGKXZ @ 0x1015BCE0 (-Release@CPenWorkspaceExperienceManager@@WCA@AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCE@AGKXZ @ 0x1015BCF0 (-Release@CPenWorkspaceExperienceManager@@WCE@AGKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WM@AGKXZ @ 0x1015BD00 (-Release@CPenWorkspaceExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPenWorkspaceExperienceManager::Release(CPenWorkspaceExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(this);
}
