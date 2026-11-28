/*
 * XREFs of ?QueryInterface@CPenWorkspaceExperienceManager@@UAGJABU_GUID@@PAPAX@Z @ 0x10124290
 * Callers:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YGJPAUIInspectable@@PAVWeakRef@01@@Z @ 0x100C5D40 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YGJPAUIInspectable@@PAVWeakRef@01@@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015BB60 (-QueryInterface@CPenWorkspaceExperienceManager@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015BB70 (-QueryInterface@CPenWorkspaceExperienceManager@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015BB80 (-QueryInterface@CPenWorkspaceExperienceManager@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x1015BB90 (-QueryInterface@CPenWorkspaceExperienceManager@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x1015BBA0 (-QueryInterface@CPenWorkspaceExperienceManager@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x1015BBB0 (-QueryInterface@CPenWorkspaceExperienceManager@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x1015BBC0 (-QueryInterface@CPenWorkspaceExperienceManager@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x1015BBD0 (-QueryInterface@CPenWorkspaceExperienceManager@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015BBE0 (-QueryInterface@CPenWorkspaceExperienceManager@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPenWorkspaceExperienceManager::QueryInterface(
        CPenWorkspaceExperienceManager *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::QueryInterface(
           this,
           a2,
           a3);
}
