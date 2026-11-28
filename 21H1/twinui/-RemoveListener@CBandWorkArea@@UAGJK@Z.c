/*
 * XREFs of ?RemoveListener@CBandWorkArea@@UAGJK@Z @ 0x102C2990
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CBandWorkArea::RemoveListener(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 22, a2);
}
