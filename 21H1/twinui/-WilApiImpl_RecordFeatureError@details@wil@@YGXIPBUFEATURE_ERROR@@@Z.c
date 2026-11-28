/*
 * XREFs of ?WilApiImpl_RecordFeatureError@details@wil@@YGXIPBUFEATURE_ERROR@@@Z @ 0x101A7590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall wil::details::WilApiImpl_RecordFeatureError(
        wil::details *this,
        const struct FEATURE_ERROR *a2,
        const struct FEATURE_ERROR *a3)
{
  wil::details::FeatureStateManager::RecordFeatureError(
    (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
    (const struct FEATURE_ERROR *)this,
    a2);
}
