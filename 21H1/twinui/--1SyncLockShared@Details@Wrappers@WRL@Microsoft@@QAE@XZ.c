/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x1019B52B
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 *     ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z @ 0x10300E30 (-GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(PSRWLOCK *this)
{
  if ( *this )
  {
    ReleaseSRWLockShared(*this);
    *this = 0;
  }
}
