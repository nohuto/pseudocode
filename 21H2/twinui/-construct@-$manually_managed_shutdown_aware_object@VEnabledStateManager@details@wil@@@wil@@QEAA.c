/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180038618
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
  qword_1805BC740 = 0LL;
  stru_1805BC738.Ptr = 0LL;
  byte_1805BC748 = 0;
  xmmword_1805BC750 = 0LL;
  xmmword_1805BC760 = 0LL;
  xmmword_1805BC770 = 0LL;
  xmmword_1805BC780 = 0LL;
  xmmword_1805BC790 = 0LL;
  return result;
}
