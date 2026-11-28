/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x698A49C0
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection((LPCRITICAL_SECTION)&g_lockObject.Flags);
  return atexit(dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
