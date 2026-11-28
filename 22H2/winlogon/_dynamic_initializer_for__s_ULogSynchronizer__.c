/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x140001300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection(&stru_1400D0DC0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
