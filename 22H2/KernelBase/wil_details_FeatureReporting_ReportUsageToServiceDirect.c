/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180058558
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800584D0 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x180058620 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800E35F0 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rax
  unsigned int v7; // edi
  char v9; // [rsp+30h] [rbp-58h] BYREF
  __int128 v10; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]

  v3 = a2;
  v6 = wil_details_FeatureReporting_RecordUsageInCache((unsigned int)&v9, *(_QWORD *)(a1 + 8), a3, HIDWORD(a2));
  v7 = 0;
  v10 = *(_OWORD *)v6;
  v11 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, 1LL, *(_QWORD *)(a1 + 8), &v10);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(unsigned int *)(a1 + 24), a3, (v3 >> 11) & 1);
  LOBYTE(v7) = (_DWORD)v11 == 0;
  return v7;
}
