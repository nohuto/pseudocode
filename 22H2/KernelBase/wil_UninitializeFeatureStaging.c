/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x180095E30
 * Callers:
 *     WilInitialize @ 0x180049D80 (WilInitialize.c)
 * Callees:
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180095790 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_S.c)
 *     wil_details_RtlUnregisterFeatureConfigurationChangeNotification @ 0x180096338 (wil_details_RtlUnregisterFeatureConfigurationChangeNotification.c)
 */

void __fastcall wil_UninitializeFeatureStaging(__int64 a1, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( wil_details_featureChangeNotification )
  {
    wil_details_RtlUnregisterFeatureConfigurationChangeNotification(
      (wil::details *)wil_details_featureChangeNotification,
      a2);
    wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageSubscription )
  {
    wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(g_wil_details_featureUsageSubscription, a2);
    g_wil_details_featureUsageSubscription = 0LL;
  }
  wil_details_FlushFeatureUsageCache(0LL);
}
