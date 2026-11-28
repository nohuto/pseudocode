/*
 * XREFs of _dynamic_initializer_for__CEdgeInvoker::s_spTimerInstance__ @ 0x1009BAD0
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__CEdgeInvoker::s_spTimerInstance__()
{
  return atexit(dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__);
}
