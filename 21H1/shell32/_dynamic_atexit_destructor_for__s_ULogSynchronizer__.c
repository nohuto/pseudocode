/*
 * XREFs of _dynamic_atexit_destructor_for__s_ULogSynchronizer__ @ 0x699D07B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__s_ULogSynchronizer__()
{
  DeleteCriticalSection((LPCRITICAL_SECTION)&g_lockObject.Flags);
}
