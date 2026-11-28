/*
 * XREFs of ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B844
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@IK@Z @ 0x1012C1B5 (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCach.c)
 * Callees:
 *     ?wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z @ 0x1012B97D (-wil_details_RtlNotifyFeatureUsage@@YGJPAU_RTL_FEATURE_USAGE_REPORT@@@Z.c)
 */

int __userpurge wil_RtlStagingConfig_RecordFeatureUsage@<eax>(
        struct _RTL_FEATURE_USAGE_REPORT *a1@<ecx>,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  return wil_details_RtlNotifyFeatureUsage(a1);
}
