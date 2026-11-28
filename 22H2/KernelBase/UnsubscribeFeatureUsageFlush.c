/*
 * XREFs of UnsubscribeFeatureUsageFlush @ 0x1800B3700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall UnsubscribeFeatureUsageFlush(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a1,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(a1, a2);
}
