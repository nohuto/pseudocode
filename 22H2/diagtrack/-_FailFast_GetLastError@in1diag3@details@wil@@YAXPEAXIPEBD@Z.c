/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A82D4
 * Callers:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180089908 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x180099660 (--0HttpConnection@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800A7C90 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A7CC8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800B1F04 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FFB6C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FFDA8 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18010D7E0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _lambda_efcc09ee128a4aa853c1f233e7fae6e6_::operator() @ 0x18012EF3C (_lambda_efcc09ee128a4aa853c1f233e7fae6e6_--operator().c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18013174C (--1ImpersonationScope@@QEAA@XZ.c)
 *     wil::details::lambda_call__lambda_75df6ddc2cb952ef2749fbd3102d6b4c___::_lambda_call__lambda_75df6ddc2cb952ef2749fbd3102d6b4c___ @ 0x1801363B4 (wil--details--lambda_call__lambda_75df6ddc2cb952ef2749fbd3102d6b4c___--_lambda_call__lambda_75df.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180156D90 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017C044 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     wil::details::lambda_call__lambda_0cf56b6911372cc3ef0dcf718781f811___::_lambda_call__lambda_0cf56b6911372cc3ef0dcf718781f811___ @ 0x1801801AC (wil--details--lambda_call__lambda_0cf56b6911372cc3ef0dcf718781f811___--_lambda_call__lambda_0cf5.c)
 *     wil::details::lambda_call__lambda_6574e3303ad908a5f9fabfe08ff00df0___::_lambda_call__lambda_6574e3303ad908a5f9fabfe08ff00df0___ @ 0x1801801F0 (wil--details--lambda_call__lambda_6574e3303ad908a5f9fabfe08ff00df0___--_lambda_call__lambda_6574.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18018197C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801A18D8 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z @ 0x1801A5860 (-Update@ThreadProgressMonitor@Diagnostics@Microsoft@@QEAAXPEAXAEBU_CONTEXT@@@Z.c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AE668 (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B12C4 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1801B51EC (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B64A4 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_560161d0449111967658e46b9aa6463f___::_lambda_call__lambda_560161d0449111967658e46b9aa6463f___ @ 0x1801BFCB4 (wil--details--lambda_call__lambda_560161d0449111967658e46b9aa6463f___--_lambda_call__lambda_5601.c)
 *     wil::details::lambda_call__lambda_9059cf317fd91fd0b3cd3c1c1246c080___::_lambda_call__lambda_9059cf317fd91fd0b3cd3c1c1246c080___ @ 0x1801BFDD0 (wil--details--lambda_call__lambda_9059cf317fd91fd0b3cd3c1c1246c080___--_lambda_call__lambda_9059.c)
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEB_W1@Z @ 0x1801C78E4 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEB_W1@Z.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C95E8 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 *     ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE0F8 (--0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DE6EC (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801FB9B4 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV?$span@QEAX$0?0@gsl@@_NK@Z @ 0x18022E6D4 (-WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV-$span@QEAX$0-0@gsl@@_NK@Z.c)
 *     ??1?$lambda_call@V_lambda_188055f508711361abf8aa1df40e11a0_@@@details@wil@@QEAA@XZ @ 0x180272BD4 (--1-$lambda_call@V_lambda_188055f508711361abf8aa1df40e11a0_@@@details@wil@@QEAA@XZ.c)
 *     ?Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180298AA0 (-Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180132A98 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError(this, a2, a3, a4);
}
