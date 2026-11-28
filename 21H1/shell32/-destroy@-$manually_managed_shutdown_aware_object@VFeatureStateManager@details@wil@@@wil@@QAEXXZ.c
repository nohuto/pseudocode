/*
 * XREFs of ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QAEXXZ @ 0x6997B6CA
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x699D0000 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 */

void __usercall wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy(
        wil::details *a1@<esi>)
{
  if ( wil::ProcessShutdownInProgress(a1) )
  {
    wil::details::g_featureStateManager = 0;
    if ( dword_69D447C4 )
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        (HANDLE *)dword_69D447C4,
        a1);
  }
  else
  {
    wil::details::FeatureStateManager::~FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
