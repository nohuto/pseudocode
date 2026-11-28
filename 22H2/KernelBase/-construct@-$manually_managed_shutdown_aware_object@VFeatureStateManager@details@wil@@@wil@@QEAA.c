/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800959A8
 * Callers:
 *     WilInitialize @ 0x180049D80 (WilInitialize.c)
 * Callees:
 *     <none>
 */

wil::details::FeatureStateManager *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  return wil::details::FeatureStateManager::FeatureStateManager((wil::details::FeatureStateManager *)wil::details::g_featureStateManager);
}
