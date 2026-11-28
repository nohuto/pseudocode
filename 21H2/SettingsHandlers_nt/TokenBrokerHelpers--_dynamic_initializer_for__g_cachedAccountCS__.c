/*
 * XREFs of TokenBrokerHelpers::_dynamic_initializer_for__g_cachedAccountCS__ @ 0x1800086F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int TokenBrokerHelpers::_dynamic_initializer_for__g_cachedAccountCS__()
{
  InitializeCriticalSectionEx(&stru_180347F28, 0, 0);
  return atexit((void (__cdecl *)())TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_cachedAccountCS__);
}
