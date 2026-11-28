/*
 * XREFs of ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@IK@Z @ 0x1012C1B5
 * Callers:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@K@Z @ 0x1012E3A6 (-wil_details_FeatureReporting_ReportVariantUsageToService@@YGXPAUwil_details_FeatureReportingCac.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x1012B844 (-wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YG?AUwil_details_RecordUsageResult@@PAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1012C029 (-wil_details_FeatureReporting_RecordUsageInCache@@YG-AUwil_details_RecordUsageResult@@PAUwil_det.c)
 */

BOOL __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        int *a1,
        struct _RTL_FEATURE_USAGE_REPORT *a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v8; // [esp+0h] [ebp-54h]
  int v9; // [esp+4h] [ebp-50h]
  _DWORD v12[6]; // [esp+18h] [ebp-3Ch] BYREF
  _DWORD v13[7]; // [esp+30h] [ebp-24h] BYREF

  qmemcpy(v12, wil_details_FeatureReporting_RecordUsageInCache(a1, a5, v13, a6, (int)a1), sizeof(v12));
  if ( g_wil_details_recordFeatureUsage )
  {
    ((void (__thiscall *)(wil::TraceLoggingProvider *, struct _RTL_FEATURE_USAGE_REPORT *, int, int, int *, _DWORD *))g_wil_details_recordFeatureUsage)(
      g_wil_details_recordFeatureUsage,
      a2,
      a5,
      1,
      a1,
      v12);
    if ( a3 )
    {
      v13[5] = a4;
      v13[0] = 0;
      v13[1] = 0;
      v13[3] = 0;
      v13[4] = 0;
      v13[2] = a5;
      ((void (__thiscall *)(wil::TraceLoggingProvider *, struct _RTL_FEATURE_USAGE_REPORT *, int, int, _DWORD, _DWORD *))g_wil_details_recordFeatureUsage)(
        g_wil_details_recordFeatureUsage,
        a2,
        a5,
        1,
        0,
        v13);
    }
  }
  else if ( a3 && a5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(a2, a4, v8, v9);
  }
  return v12[4] == 0;
}
