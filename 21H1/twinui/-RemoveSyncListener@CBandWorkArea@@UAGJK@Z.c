/*
 * XREFs of ?RemoveSyncListener@CBandWorkArea@@UAGJK@Z @ 0x102C29B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CBandWorkArea::RemoveSyncListener(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 28, a2);
}
