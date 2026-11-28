/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x698A3DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureStateManager@details@wil@@QAE@XZ @ 0x6996D8AF (--0FeatureStateManager@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details::FeatureStateManager::FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  return atexit(wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
