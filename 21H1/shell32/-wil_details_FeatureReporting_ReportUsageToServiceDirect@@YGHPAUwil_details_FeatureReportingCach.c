/*
 * XREFs of ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YGHPAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@IK@Z @ 0x6998543E
 * Callers:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z @ 0x69982FAB (-wil_RtlStagingConfig_RecordFeatureUsage@@YGJIIH@Z.c)
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YG?AUwil_details_RecordUsageResult@@PAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x699852A5 (-wil_details_FeatureReporting_RecordUsageInCache@@YG-AUwil_details_RecordUsageResult@@PAUwil_det.c)
 */

BOOL __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        int *a1,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7)
{
  unsigned int v8; // [esp+0h] [ebp-5Ch]
  int v9; // [esp+4h] [ebp-58h]
  _DWORD v12[6]; // [esp+20h] [ebp-3Ch] BYREF
  _DWORD v13[7]; // [esp+38h] [ebp-24h] BYREF

  qmemcpy(v12, wil_details_FeatureReporting_RecordUsageInCache(a1, a5, v13, a6, a7), sizeof(v12));
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(g_wil_details_recordFeatureUsage, a2, a5, a7, a1, v12);
    if ( a3 )
    {
      v13[5] = a4;
      v13[0] = 0;
      v13[1] = 0;
      v13[3] = 0;
      v13[4] = 0;
      v13[2] = a5;
      g_wil_details_recordFeatureUsage(g_wil_details_recordFeatureUsage, a2, a5, a7, 0, v13);
    }
  }
  else if ( a3 && a5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(a4, v8, v9);
  }
  return v12[4] == 0;
}
