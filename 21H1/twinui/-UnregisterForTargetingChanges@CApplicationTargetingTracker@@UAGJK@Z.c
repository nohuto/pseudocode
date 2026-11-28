/*
 * XREFs of ?UnregisterForTargetingChanges@CApplicationTargetingTracker@@UAGJK@Z @ 0x101C79B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CApplicationTargetingTracker::UnregisterForTargetingChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 5, a2);
}
