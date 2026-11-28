/*
 * XREFs of wil_details_InvalidateOnFeatureConfigurationChange @ 0x180095F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *wil_details_InvalidateOnFeatureConfigurationChange()
{
  _InterlockedExchangeAdd(&g_wil_details_featureStateInvalidationEpoch, 2u);
  return wil_details_InvalidateFeatureStateCaches();
}
