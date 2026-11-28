/*
 * XREFs of wil_InitializeFeatureStaging @ 0x180095CD8
 * Callers:
 *     WilInitialize @ 0x180049D90 (WilInitialize.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x180095EA0 (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x180096230 (wil_details_RtlRegisterFeatureConfigurationChangeNotification.c)
 *     SubscribeFeatureUsageFlush @ 0x1800B3BA0 (SubscribeFeatureUsageFlush.c)
 */

__int64 wil_InitializeFeatureStaging()
{
  int **v0; // rcx
  int v1; // ebx
  _BYTE *v2; // rax
  __int64 result; // rax

  v0 = &wil_details_featureDescriptors_a;
  v1 = 0;
  while ( 1 )
  {
    v2 = (_BYTE *)wil_details_FeatureDescriptors_SkipPadding(v0);
    if ( !v2 )
      break;
    if ( !v2[29] && !v2[30] && !v2[28] )
    {
      if ( (unsigned int)wil_details_RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_InvalidateOnFeatureConfigurationChange,
                           0LL) )
      {
        wil_details_featureChangeNotification = 0LL;
      }
      else
      {
        v1 = 1;
        g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64)wil_details_EnsureSubscribedToFeatureConfigurationChanges;
        g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64)wil_details_SubscribeFeatureStateCacheToConfigurationChanges;
        g_wil_details_featureStateInvalidationEpoch = 1;
      }
      break;
    }
    v0 = (int **)(v2 + 40);
  }
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  if ( g_wil_details_featureUsageSubscription
    || (SubscribeFeatureUsageFlush(&g_wil_details_featureUsageSubscription, wil_details_FlushFeatureUsageCache),
        g_wil_details_featureUsageSubscription) )
  {
    v1 = 1;
    result = 0LL;
  }
  else
  {
    result = 3221225473LL;
  }
  if ( v1 )
    return 0LL;
  return result;
}
