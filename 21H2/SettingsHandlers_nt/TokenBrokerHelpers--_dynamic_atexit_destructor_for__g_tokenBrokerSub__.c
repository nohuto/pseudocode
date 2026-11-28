/*
 * XREFs of TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__ @ 0x1802468B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800464B0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__()
{
  if ( qword_180347F50 )
    Concurrency::details::_RefCounter::_Destroy(qword_180347F50);
}
