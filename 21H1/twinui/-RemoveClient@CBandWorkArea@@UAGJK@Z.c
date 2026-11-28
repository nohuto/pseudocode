/*
 * XREFs of ?RemoveClient@CBandWorkArea@@UAGJK@Z @ 0x102C2970
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CBandWorkArea::RemoveClient(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 16, a2);
}
