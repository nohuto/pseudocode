/*
 * XREFs of ?Unregister@BroadcastDVRComponent@@UAGJK@Z @ 0x101DD9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall BroadcastDVRComponent::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 65, a2);
}
