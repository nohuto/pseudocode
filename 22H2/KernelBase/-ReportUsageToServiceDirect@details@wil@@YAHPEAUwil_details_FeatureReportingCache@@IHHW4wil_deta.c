/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18009736C
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800972DC (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x180058620 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800957F0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18009705C (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        int *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  __int64 v10; // r8
  unsigned int v11; // ebx
  unsigned int v13; // [rsp+20h] [rbp-48h]
  char v14[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h] BYREF

  v8 = wil_details_FeatureReporting_RecordUsageInCache((__int64)&v16, a1, a5, 0, v13);
  v9 = *(_QWORD *)(v8 + 16);
  *(_OWORD *)v14 = *(_OWORD *)v8;
  v15 = v9;
  wil::details::RecordFeatureUsageCallback(a2, a5, v10, (struct wil_details_FeatureReportingCache *)a1, v14);
  v11 = 0;
  if ( a3 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2);
  LOBYTE(v11) = (_DWORD)v15 == 0;
  return v11;
}
