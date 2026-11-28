/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveShellNotifier@@EAGJXZ @ 0x100EE780
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE7A5 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 */

int __stdcall CImmersiveShellNotifier::PerformDelayedInitialization(CImmersiveShellNotifier *this)
{
  *((_BYTE *)this + 64) = 1;
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 12));
  CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState((CImmersiveShellNotifier *)((char *)this - 12));
  return 0;
}
