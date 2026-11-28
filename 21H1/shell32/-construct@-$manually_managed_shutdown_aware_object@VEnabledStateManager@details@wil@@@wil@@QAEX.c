/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QAEXXZ @ 0x6997B67F
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x698A3DB0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

int wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  int result; // eax

  result = 0;
  wil::details::g_enabledStateManager = 1;
  dword_69D44854 = 0;
  dword_69D44858 = 0;
  byte_69D4485C = 0;
  dword_69D44864 = 0;
  dword_69D44868 = 0;
  dword_69D4486C = 0;
  dword_69D44870 = 0;
  dword_69D44874 = 0;
  dword_69D44878 = 0;
  dword_69D4487C = 0;
  dword_69D44880 = 0;
  dword_69D44884 = 0;
  dword_69D44888 = 0;
  return result;
}
