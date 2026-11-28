/*
 * XREFs of ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098B44
 * Callers:
 *     TipInitializeGlobals @ 0x1800B324C (TipInitializeGlobals.c)
 * Callees:
 *     ??0ProcessTestManager@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800A50EC (--0ProcessTestManager@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z.c)
 *     ??1ProcessTestManager@details@tip@@QEAA@XZ @ 0x1800A5868 (--1ProcessTestManager@details@tip@@QEAA@XZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,tip::details::TestRecoveryContext *>(
        int a1,
        __int64 a2,
        __int64 a3,
        struct tip::details::TestRecoveryContext **a4)
{
  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestsProcess )
    {
      tip::details::ProcessTestManager::~ProcessTestManager((tip::details::ProcessTestManager *)tip::details::g_ptestsProcess);
      tip::details::g_ptestsProcess = 0LL;
    }
  }
  else if ( !tip::details::g_ptestsProcess )
  {
    tip::details::g_ptestsProcess = (PRTL_SRWLOCK)tip::details::ProcessTestManager::ProcessTestManager(
                                                    (tip::details::ProcessTestManager *)&unk_1802BA1D8,
                                                    *a4);
  }
}
