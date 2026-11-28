/*
 * XREFs of _dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__ @ 0x180162A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__()
{
  DeleteCriticalSection(&CPinnedPeopleList::s_registryLock);
}
