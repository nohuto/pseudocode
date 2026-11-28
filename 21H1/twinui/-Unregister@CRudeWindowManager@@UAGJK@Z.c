/*
 * XREFs of ?Unregister@CRudeWindowManager@@UAGJK@Z @ 0x1034A030
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CRudeWindowManager::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 10, a2);
}
