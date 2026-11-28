/*
 * XREFs of ?Unregister@EDPNotificationHost@@UAGJK@Z @ 0x10355F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall EDPNotificationHost::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 9, a2);
}
