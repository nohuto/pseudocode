/*
 * XREFs of ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x1800ADED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x1800A4EF4 (--0ExpiredTestContext@details@tip@@QEAA@XZ.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AC27C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADF14 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADFB8 (-TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 */

bool __fastcall tip::details::TestExpirationTimerCallback(tip::details *this)
{
  int v1; // ebx
  tip::details::ProcessTestManager *v2; // rcx
  __int64 v3; // rcx
  tip::details::ShutdownTestReporter *v4; // rcx
  _BYTE v6[28]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+3Ch] [rbp-Ch]

  v1 = (int)this;
  tip::details::ExpiredTestContext::ExpiredTestContext((tip::details::ExpiredTestContext *)v6);
  v7 = v1;
  LOBYTE(v1) = tip::details::ProcessTestManager::TestFailExpired(
                 v2,
                 (const struct tip::details::ExpiredTestContext *)v6);
  LOBYTE(v1) = tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestFailExpired(v3, v6) | v1;
  tip::details::ShutdownTestReporter::ReportCachedResults(v4);
  return v1;
}
