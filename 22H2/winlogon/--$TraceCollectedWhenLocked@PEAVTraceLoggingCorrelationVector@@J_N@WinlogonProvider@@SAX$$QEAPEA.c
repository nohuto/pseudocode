/*
 * XREFs of ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140085B98
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140085ED8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1400867A0 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029E74 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x140086678 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x140086954 (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 */

void __fastcall WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(
        struct TraceLoggingCorrelationVector **a1,
        int *a2,
        bool *a3)
{
  __int64 v6; // rcx
  WinlogonProvider *v7; // rcx

  if ( WinlogonProvider::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<WinlogonProvider>::get(
      v6,
      _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    WinlogonProvider::TraceCollectedWhenLocked_(v7, *a1, *a2, *a3);
  }
}
