/*
 * XREFs of Feature_CloudFileCopyOptimization__private_ReportDeviceUsage @ 0x180092684
 * Callers:
 *     BasepCloudFileCopy @ 0x180058328 (BasepCloudFileCopy.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800584E0 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800926E4 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 Feature_CloudFileCopyOptimization__private_ReportDeviceUsage()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h]

  if ( (Feature_CloudFileCopyOptimization__private_featureState & 0x10) == 0 )
  {
    LODWORD(v1) = Feature_CloudFileCopyOptimization__private_featureState & 0xFFFFFFFE;
    wil_details_FeatureReporting_ReportUsageToService((__int64)&wil_details_featureDescriptors_a, v1, 3LL);
    return wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v1, 3LL, &wil_details_featureDescriptors_a);
  }
  return result;
}
