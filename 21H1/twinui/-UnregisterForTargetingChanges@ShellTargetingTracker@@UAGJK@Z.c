/*
 * XREFs of ?UnregisterForTargetingChanges@ShellTargetingTracker@@UAGJK@Z @ 0x10381020
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall ShellTargetingTracker::UnregisterForTargetingChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 14, a2);
}
