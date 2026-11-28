/*
 * XREFs of ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x69982FAB
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@IK@Z @ 0x6998543E (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCach.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z @ 0x699830FA (-wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z.c)
 */

int __stdcall wil_RtlStagingConfig_RecordFeatureUsage(unsigned int a1, unsigned int a2, int a3)
{
  struct _RTL_FEATURE_USAGE_REPORT *v4; // [esp+0h] [ebp-14h]

  return wil_details_RtlNotifyFeatureUsage(v4);
}
