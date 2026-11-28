/*
 * XREFs of TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_cachedAccountCS__ @ 0x699D08F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_cachedAccountCS__()
{
  DeleteCriticalSection(&CriticalSection);
}
