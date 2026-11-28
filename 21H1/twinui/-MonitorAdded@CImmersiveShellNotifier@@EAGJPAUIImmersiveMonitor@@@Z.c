/*
 * XREFs of ?MonitorAdded@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@@Z @ 0x1028C4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 */

int __userpurge CImmersiveShellNotifier::MonitorAdded@<eax>(
        unsigned int a1@<ebx>,
        int (__cdecl *a2)(void *, const void *, const void *)@<edi>,
        unsigned int *a3@<esi>,
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a5)
{
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 44), a1, a2, a3);
  return 0;
}
