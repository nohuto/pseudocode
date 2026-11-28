/*
 * XREFs of ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098C44
 * Callers:
 *     TipInitializeGlobals @ 0x1800B324C (TipInitializeGlobals.c)
 * Callees:
 *     ??0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800A5344 (--0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ??1TestReportingCache@details@tip@@QEAA@XZ @ 0x1800A594C (--1TestReportingCache@details@tip@@QEAA@XZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,tip::details::TestRecoveryContext *>(
        int a1,
        __int64 a2,
        bool a3,
        struct tip::details::TestRecoveryContext **a4)
{
  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestReportingCache )
    {
      tip::details::TestReportingCache::~TestReportingCache(tip::details::g_ptestReportingCache);
      tip::details::g_ptestReportingCache = 0LL;
    }
  }
  else if ( !tip::details::g_ptestReportingCache )
  {
    tip::details::g_ptestReportingCache = (tip::details::TestReportingCache *)tip::details::TestReportingCache::TestReportingCache(
                                                                                (tip::details::TestReportingCache *)&unk_1802BA060,
                                                                                *a4,
                                                                                a3);
  }
}
