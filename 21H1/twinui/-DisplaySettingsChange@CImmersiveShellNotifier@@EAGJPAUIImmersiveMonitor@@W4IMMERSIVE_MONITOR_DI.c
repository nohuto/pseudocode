/*
 * XREFs of ?DisplaySettingsChange@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1028C480
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE7A5 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 */

int __userpurge CImmersiveShellNotifier::DisplaySettingsChange@<eax>(
        unsigned int a1@<ebx>,
        unsigned int *a2@<esi>,
        int a3,
        int a4,
        char a5)
{
  int (__cdecl *v5)(void *, const void *, const void *); // edi
  int v7; // [esp+4h] [ebp-4h] BYREF

  v5 = (int (__cdecl *)(void *, const void *, const void *))(a3 - 44);
  if ( (a5 & 0x68) != 0 )
    CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)(a3 - 44), a1, v5, a2);
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a4 + 28))(*(_DWORD *)(*(_DWORD *)a4 + 28), a4, &v7) >= 0
    && v7 )
  {
    CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState((CImmersiveShellNotifier *)v5, (int)v5, (int)a2);
  }
  return 0;
}
