/*
 * XREFs of ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@H@Z @ 0x1028C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 */

int __userpurge CImmersiveShellNotifier::OnDesktopVisibilityChanged@<eax>(
        unsigned int a1@<ebx>,
        int (__cdecl *a2)(void *, const void *, const void *)@<edi>,
        unsigned int *a3@<esi>,
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a5,
        int a6)
{
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 48), a1, a2, a3);
  return 0;
}
