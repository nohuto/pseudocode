/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1009B110
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureStateManager@details@wil@@QAE@XZ @ 0x100ABF9C (--0FeatureStateManager@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details::FeatureStateManager::FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  return atexit(wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
