/*
 * XREFs of TokenBrokerHelpers::_dynamic_initializer_for__g_cachedAccountCS__ @ 0x698A4B10
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int TokenBrokerHelpers::_dynamic_initializer_for__g_cachedAccountCS__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit(TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_cachedAccountCS__);
}
