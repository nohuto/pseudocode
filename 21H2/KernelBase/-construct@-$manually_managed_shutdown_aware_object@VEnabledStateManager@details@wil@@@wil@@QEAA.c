/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180095964
 * Callers:
 *     WilInitialize @ 0x180049D90 (WilInitialize.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1802B9688 = 0LL;
  qword_1802B9680 = 0LL;
  byte_1802B9690 = 0;
  xmmword_1802B9698 = 0LL;
  xmmword_1802B96A8 = 0LL;
  xmmword_1802B96B8 = 0LL;
  xmmword_1802B96C8 = 0LL;
  xmmword_1802B96D8 = 0LL;
  return result;
}
