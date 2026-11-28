/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180067E78
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180002180 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  pti = 0LL;
  stru_1807019B8.Ptr = 0LL;
  byte_1807019C8 = 0;
  *(_OWORD *)&xmmword_1807019D0 = 0LL;
  xmmword_1807019E0 = 0LL;
  xmmword_1807019F0 = 0LL;
  xmmword_180701A00 = 0LL;
  xmmword_180701A10 = 0LL;
  return result;
}
