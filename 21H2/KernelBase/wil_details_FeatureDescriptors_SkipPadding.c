/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x180095EA0
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x180095CD8 (wil_InitializeFeatureStaging.c)
 *     wil_details_FlushFeatureUsageCache @ 0x180095ED0 (wil_details_FlushFeatureUsageCache.c)
 *     wil_details_InvalidateFeatureStateCaches @ 0x180095F28 (wil_details_InvalidateFeatureStateCaches.c)
 * Callees:
 *     <none>
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *__fastcall wil_details_FeatureDescriptors_SkipPadding(
        const IMAGE_DELAYLOAD_DESCRIPTOR *a1)
{
  while ( 1 )
  {
    if ( a1 >= &wil_details_featureDescriptors_z )
      return 0LL;
    if ( *(_QWORD *)&a1->Attributes.AllAttributes )
      break;
    a1 = (const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)a1 + 8);
  }
  return a1;
}
