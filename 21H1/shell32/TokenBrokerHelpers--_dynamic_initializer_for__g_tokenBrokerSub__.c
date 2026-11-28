/*
 * XREFs of TokenBrokerHelpers::_dynamic_initializer_for__g_tokenBrokerSub__ @ 0x698A4B30
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int TokenBrokerHelpers::_dynamic_initializer_for__g_tokenBrokerSub__()
{
  LODWORD(CriticalSection.SpinCount) = 0;
  return atexit(TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__);
}
