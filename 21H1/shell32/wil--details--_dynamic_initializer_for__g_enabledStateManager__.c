/*
 * XREFs of wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x698A3DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QAEXXZ @ 0x6997B67F (-construct@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QAEX.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int wil::details::_dynamic_initializer_for__g_enabledStateManager__()
{
  wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct();
  return atexit(wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__);
}
