/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x140017690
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
  qword_1400D0728 = 0LL;
  stru_1400D0720.Ptr = 0LL;
  byte_1400D0730 = 0;
  xmmword_1400D0738 = 0LL;
  xmmword_1400D0748 = 0LL;
  xmmword_1400D0758 = 0LL;
  xmmword_1400D0768 = 0LL;
  xmmword_1400D0778 = 0LL;
  return result;
}
