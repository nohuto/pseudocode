/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180038288
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001650 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1805B9738 = 0LL;
  stru_1805B9730.Ptr = 0LL;
  byte_1805B9740 = 0;
  xmmword_1805B9748 = 0LL;
  xmmword_1805B9758 = 0LL;
  xmmword_1805B9768 = 0LL;
  xmmword_1805B9778 = 0LL;
  xmmword_1805B9788 = 0LL;
  return result;
}
