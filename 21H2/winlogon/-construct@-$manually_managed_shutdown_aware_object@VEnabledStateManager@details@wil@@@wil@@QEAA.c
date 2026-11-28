/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x140017BA0
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1400010C0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1400D1728 = 0LL;
  stru_1400D1720.Ptr = 0LL;
  byte_1400D1730 = 0;
  xmmword_1400D1738 = 0LL;
  xmmword_1400D1748 = 0LL;
  xmmword_1400D1758 = 0LL;
  xmmword_1400D1768 = 0LL;
  xmmword_1400D1778 = 0LL;
  return result;
}
