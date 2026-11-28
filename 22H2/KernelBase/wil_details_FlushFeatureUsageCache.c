/*
 * XREFs of wil_details_FlushFeatureUsageCache @ 0x180095EC0
 * Callers:
 *     wil_UninitializeFeatureStaging @ 0x180095E30 (wil_UninitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x180095E90 (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_RecordCachedUsage @ 0x18009601C (wil_details_RecordCachedUsage.c)
 */

void __fastcall wil_details_FlushFeatureUsageCache(void *a1)
{
  const IMAGE_DELAYLOAD_DESCRIPTOR *i; // rcx
  const IMAGE_DELAYLOAD_DESCRIPTOR *v2; // rax
  const IMAGE_DELAYLOAD_DESCRIPTOR *v3; // rbx

  if ( _InterlockedExchange(&g_wil_details_featureUsageCached, 0) )
  {
    for ( i = (const IMAGE_DELAYLOAD_DESCRIPTOR *)&wil_details_featureDescriptors_a;
          ;
          i = (const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)v3 + 40) )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( !v2 )
        break;
      if ( (**(_DWORD **)&v2->ModuleHandleRVA & 1) != 0 )
        wil_details_RecordCachedUsage(
          v2->UnloadInformationTableRVA,
          *(_QWORD *)&v2->ModuleHandleRVA,
          RecordFeatureUsage2);
    }
  }
}
