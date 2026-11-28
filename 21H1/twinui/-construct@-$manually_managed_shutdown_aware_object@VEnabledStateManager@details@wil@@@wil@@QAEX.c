/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QAEXXZ @ 0x100AC897
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1009B0F0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

int wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  int result; // eax

  result = 0;
  wil::details::g_enabledStateManager = 1;
  dword_1043C260 = 0;
  dword_1043C264 = 0;
  byte_1043C268 = 0;
  dword_1043C270 = 0;
  dword_1043C274 = 0;
  dword_1043C278 = 0;
  dword_1043C27C = 0;
  dword_1043C280 = 0;
  dword_1043C284 = 0;
  dword_1043C288 = 0;
  dword_1043C28C = 0;
  dword_1043C290 = 0;
  dword_1043C294 = 0;
  return result;
}
