/*
 * XREFs of _dynamic_initializer_for__CPinnedPeopleList::s_registryLock__ @ 0x698A4170
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int dynamic_initializer_for__CPinnedPeopleList::s_registryLock__()
{
  InitializeCriticalSectionEx(&CPinnedPeopleList::s_registryLock, 0, 0);
  return atexit(dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__);
}
