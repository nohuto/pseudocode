/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EAGJK@Z @ 0x100D8FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CImmersiveMonitorManager::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 32, a2);
}
