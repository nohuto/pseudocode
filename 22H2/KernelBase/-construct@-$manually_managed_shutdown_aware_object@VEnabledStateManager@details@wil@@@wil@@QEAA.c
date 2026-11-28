/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180095954
 * Callers:
 *     WilInitialize @ 0x180049D80 (WilInitialize.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1802B8668 = 0LL;
  qword_1802B8660 = 0LL;
  byte_1802B8670 = 0;
  xmmword_1802B8678 = 0LL;
  xmmword_1802B8688 = 0LL;
  xmmword_1802B8698 = 0LL;
  xmmword_1802B86A8 = 0LL;
  xmmword_1802B86B8 = 0LL;
  return result;
}
