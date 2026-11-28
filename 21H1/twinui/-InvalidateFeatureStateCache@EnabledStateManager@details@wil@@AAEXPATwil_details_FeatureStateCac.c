/*
 * XREFs of ?InvalidateFeatureStateCache@EnabledStateManager@details@wil@@AAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@@Z @ 0x1012B27A
 * Callers:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1012B56D (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QAEXPATwil_de.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QAEXXZ @ 0x101A6868 (-OnStateChange@EnabledStateManager@details@wil@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__stdcall wil::details::EnabledStateManager::InvalidateFeatureStateCache(
        volatile signed __int32 *a1,
        int a2)
{
  volatile signed __int32 *result; // eax

  result = a1;
  _InterlockedAnd(a1, a2 != 0 ? -3 : -520);
  return result;
}
