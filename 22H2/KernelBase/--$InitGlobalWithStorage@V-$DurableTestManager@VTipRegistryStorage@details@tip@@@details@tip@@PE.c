/*
 * XREFs of ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098A90
 * Callers:
 *     TipInitializeGlobals @ 0x1800B2D8C (TipInitializeGlobals.c)
 * Callees:
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800A4C98 (--0-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@PEAUTestRecoveryCont.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ @ 0x1800A5698 (--1-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@XZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,tip::details::TestRecoveryContext *>(
        int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestsMachine )
    {
      tip::details::DurableTestManager<tip::details::TipRegistryStorage>::~DurableTestManager<tip::details::TipRegistryStorage>();
      tip::details::g_ptestsMachine = 0LL;
    }
  }
  else if ( !tip::details::g_ptestsMachine )
  {
    tip::details::g_ptestsMachine = (PRTL_SRWLOCK)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::DurableTestManager<tip::details::TipRegistryStorage>(
                                                    &unk_1802B8CE0,
                                                    *a4);
  }
}
