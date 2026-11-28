/*
 * XREFs of _dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__ @ 0x699D0280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__()
{
  DeleteCriticalSection(&CPinnedPeopleList::s_registryLock);
}
