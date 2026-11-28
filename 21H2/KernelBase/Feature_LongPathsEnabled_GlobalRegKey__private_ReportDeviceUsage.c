/*
 * XREFs of Feature_LongPathsEnabled_GlobalRegKey__private_ReportDeviceUsage @ 0x1800B3EE0
 * Callers:
 *     BasepIsProcessLongPathAwareByPolicy @ 0x1800583D4 (BasepIsProcessLongPathAwareByPolicy.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800584E0 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800926E4 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

void Feature_LongPathsEnabled_GlobalRegKey__private_ReportDeviceUsage()
{
  __int64 v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_LongPathsEnabled_GlobalRegKey__private_featureState & 0x10) == 0 )
  {
    LODWORD(v0) = Feature_LongPathsEnabled_GlobalRegKey__private_featureState & 0xFFFFFFFE;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_LongPathsEnabled_GlobalRegKey__private_descriptor,
      v0,
      3LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_LongPathsEnabled_GlobalRegKey__private_descriptor);
  }
}
