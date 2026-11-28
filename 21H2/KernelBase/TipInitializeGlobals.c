/*
 * XREFs of TipInitializeGlobals @ 0x1800B324C
 * Callers:
 *     TipInitialize @ 0x18009655C (TipInitialize.c)
 * Callees:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098AF0 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@PE.c)
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098B44 (--$InitGlobalWithStorage@VProcessTestManager@details@tip@@PEAUTestRecoveryContext@23@@details@wi.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip@@@Z @ 0x180098B98 (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeC.c)
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip@@$$QEAP6A_NI@_E@Z @ 0x180098BE4 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitia.c)
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098C44 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@PEAUTestRecoveryContext@23@@details@wi.c)
 */

void __fastcall TipInitializeGlobals(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  bool v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  bool v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // r8d
  bool (__fastcall *v16)(tip::details *); // [rsp+38h] [rbp+18h] BYREF

  if ( a1 )
  {
    v16 = (bool (__fastcall *)(tip::details *))&tip::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,tip::details::TestRecoveryContext *>(
      a1,
      a2,
      a3,
      (struct tip::details::TestRecoveryContext **)&v16);
    v16 = (bool (__fastcall *)(tip::details *))&tip::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,tip::details::TestRecoveryContext *>(
      a1,
      v10,
      v11,
      &v16);
    wil::details::InitGlobalWithStorage<tip::details::ShutdownTestReporter,>((tip::details::ShutdownTestReporter *)a1);
    v16 = (bool (__fastcall *)(tip::details *))&tip::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,tip::details::TestRecoveryContext *>(
      a1,
      v12,
      v13,
      (struct tip::details::TestRecoveryContext **)&v16);
    v16 = tip::details::TestExpirationTimerCallback;
    ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
      a1,
      v14,
      v15,
      (bool (**)(unsigned int))&v16);
  }
  else
  {
    v16 = tip::details::TestExpirationTimerCallback;
    ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
      0,
      a2,
      a3,
      (bool (**)(unsigned int))&v16);
    v16 = (bool (__fastcall *)(tip::details *))&tip::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,tip::details::TestRecoveryContext *>(
      0,
      v4,
      v5,
      (struct tip::details::TestRecoveryContext **)&v16);
    wil::details::InitGlobalWithStorage<tip::details::ShutdownTestReporter,>(0LL);
    v16 = (bool (__fastcall *)(tip::details *))&tip::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,tip::details::TestRecoveryContext *>(
      0,
      v6,
      v7,
      &v16);
    v16 = (bool (__fastcall *)(tip::details *))&tip::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,tip::details::TestRecoveryContext *>(
      0,
      v8,
      v9,
      (struct tip::details::TestRecoveryContext **)&v16);
  }
}
