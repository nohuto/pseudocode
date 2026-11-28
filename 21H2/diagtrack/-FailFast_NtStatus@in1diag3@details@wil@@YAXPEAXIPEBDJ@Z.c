/*
 * XREFs of ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180161604
 * Callers:
 *     ??$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800F2BF0 (--$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@123@.c)
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180134050 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 *     ??$MethodToTpTimerCallbackAdapter@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@$1?OnTimerExpire@1234@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18016DE80 (--$MethodToTpTimerCallbackAdapter@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diag.c)
 *     ?StdFunctionToTimerCallback@Os@Utils@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180182150 (-StdFunctionToTimerCallback@Os@Utils@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPE.c)
 *     ??$MethodToTpTimerCallbackAdapter@VSystemStateManager@Diagnostics@Microsoft@@$1?UpdateBatteryQuotaExceeded@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180182C60 (--$MethodToTpTimerCallbackAdapter@VSystemStateManager@Diagnostics@Microsoft@@$1-UpdateBatteryQuo.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18019CB80 (--$MethodToTpTimerCallbackAdapter@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAAX.c)
 *     ??$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?FlushAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801B1120 (--$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-FlushAsync@.c)
 *     ??$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H?GetChildProcessToReadyStateAsync@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801B1160 (--$MethodToTpTimerCallbackAdapter@VRemoteAggregatorManager@Diagnostics@Microsoft@@$H-GetChildPro.c)
 *     ??$MethodToTpTimerCallbackAdapter@VManagedAggregatorManager@Diagnostics@Microsoft@@$1?FireTimerExpiredEvent@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801DF1C0 (--$MethodToTpTimerCallbackAdapter@VManagedAggregatorManager@Diagnostics@Microsoft@@$1-FireTimerE.c)
 *     ??$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021C340 (--$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-ActionTi.c)
 *     ??$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?DeleteRecordingOutputFolders@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021C380 (--$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-DeleteRe.c)
 *     ??$MethodToTpTimerCallbackAdapter@VSnapshotManager@Diagnostics@Microsoft@@$1?OnActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021D190 (--$MethodToTpTimerCallbackAdapter@VSnapshotManager@Diagnostics@Microsoft@@$1-OnActionTimerExpire.c)
 *     ??$MethodToTpTimerCallbackAdapter@VAgentETWConsumer@Diagnostics@Microsoft@@$H?ClearThrottling@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180230CE0 (--$MethodToTpTimerCallbackAdapter@VAgentETWConsumer@Diagnostics@Microsoft@@$H-ClearThrottling@12.c)
 *     ??$MethodToTpTimerCallbackAdapter@$$CBVUsageAnalyzer@Diagnostics@Microsoft@@$H??_9123@$B7AAKA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180258880 (--$MethodToTpTimerCallbackAdapter@$$CBVUsageAnalyzer@Diagnostics@Microsoft@@$H--_9123@$B7AAKA@@O.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802588C0 (--$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@123@.c)
 *     ??$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180258900 (--$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSynthetic@1.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x18012F93C (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_NtStatus(
    (__int64)this,
    (unsigned int)a2,
    a3,
    (__int64)a4,
    v4,
    retaddr,
    3,
    (unsigned int)a4);
}
