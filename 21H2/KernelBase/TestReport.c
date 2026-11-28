/*
 * XREFs of TestReport @ 0x1800B3090
 * Callers:
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009842C (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009855C (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     ?recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800B1BAC (-recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z @ 0x1800AA110 (-GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z.c)
 *     ?GetReportingHash@details@tip@@YAIAEBUTipReportingInfo@@@Z @ 0x1800AA1AC (-GetReportingHash@details@tip@@YAIAEBUTipReportingInfo@@@Z.c)
 *     ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800AC5C0 (-ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z.c)
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AEA90 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     TestControlReporting @ 0x1800B2DF0 (TestControlReporting.c)
 */

void __fastcall TestReport(struct TipReportingInfo *a1)
{
  char v1; // di
  struct TipReportingInfo *v2; // rbx
  const struct TipReportingInfo *v3; // rdx
  int ReportingHash; // eax
  __int64 QuadPart; // rcx
  unsigned int CurrentSleepTime; // eax
  tip::details::TestReportingCache *v7; // rcx
  unsigned __int64 *v8; // r8
  __int64 v9; // r10
  __int64 v10; // r11
  bool v11; // cf
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v20[7]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+37h]

  v1 = 0;
  v2 = a1;
  if ( a1 )
  {
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    ReportingHash = tip::details::GetReportingHash(v2, v3);
    QuadPart = PerformanceCounter.QuadPart;
    *((_DWORD *)v2 + 26) = ReportingHash;
    CurrentSleepTime = tip::details::TestExpirationTimer::GetCurrentSleepTime(
                         (tip::details::TestExpirationTimer *)tip::details::g_ptestExpirationTimer,
                         QuadPart);
    if ( CurrentSleepTime < v9 )
      v9 -= CurrentSleepTime;
    if ( v10 >= v9 )
      LODWORD(v10) = v9;
    v11 = *((_DWORD *)v2 + 27) < 0x100u;
    *((_DWORD *)v2 + 25) = v9 - v10;
    if ( !v11 && (*((_DWORD *)v2 + 4) & 0x600) == 0x200 )
      *((_DWORD *)v2 + 27) = *((unsigned __int8 *)v2 + 108);
    if ( (*((_DWORD *)v2 + 9) & 0x200000) == 0 )
    {
      v12 = *(_OWORD *)v2;
      v13 = *((_OWORD *)v2 + 1);
      v21 = 0LL;
      v20[0] = v12;
      v14 = *((_OWORD *)v2 + 2);
      v20[1] = v13;
      v15 = *((_OWORD *)v2 + 3);
      v20[2] = v14;
      v16 = *((_OWORD *)v2 + 4);
      v20[3] = v15;
      v17 = *((_OWORD *)v2 + 5);
      v20[4] = v16;
      v18 = *((_OWORD *)v2 + 6);
      v2 = (struct TipReportingInfo *)v20;
      v20[5] = v17;
      v20[6] = v18;
    }
    if ( tip::details::g_testSuspendReportingCounter )
      *((_DWORD *)v2 + 9) |= 0x400000u;
    else
      v1 = tip::details::TestReportingCache::TestReport(v7, v2);
    tip::details::TipTelemetryReporter::ReportTestResult(v1, v2, v8);
  }
  else
  {
    TestControlReporting(0LL);
  }
}
