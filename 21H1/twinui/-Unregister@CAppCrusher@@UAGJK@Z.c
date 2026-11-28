/*
 * XREFs of ?Unregister@CAppCrusher@@UAGJK@Z @ 0x101B2DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CAppCrusher::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 24, a2);
}
