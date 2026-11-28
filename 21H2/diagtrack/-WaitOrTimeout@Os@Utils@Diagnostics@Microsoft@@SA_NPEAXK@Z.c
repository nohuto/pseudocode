/*
 * XREFs of ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CBF0
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18009AF90 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18009BA0C (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18009C954 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800A5BD4 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18015C33C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180175990 (-DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenar.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180177820 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18017E190 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801A3C94 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A7F40 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AB260 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1801AF6FC (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B57A8 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801B734C (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BD2D0 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BD450 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1801CF00C (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801D0F08 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 *     ?Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801DFA9C (-Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EC0AC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801FDB38 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18020A1B0 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1802114BC (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022D344 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180233DE0 (-StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024616C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180246660 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 *     ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180246970 (-StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x180247EF0 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180264F84 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180266004 (-ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18026C398 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027A3F8 (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027B574 (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027B874 (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027BB74 (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     _lambda_388f728dc8a4d3d9d63fc58afb4aba50_::operator() @ 0x18027EB9C (_lambda_388f728dc8a4d3d9d63fc58afb4aba50_--operator().c)
 *     ?Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180283950 (-Execute@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180283B84 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180284E44 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18029F578 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18029FDEC (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@K@Z @ 0x1802A02CC (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802AA874 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A80E4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015AA88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18015AAC0 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(void *a1, DWORD a2)
{
  DWORD v2; // eax
  const char *v3; // r9
  char *v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = WaitForSingleObject(a1, a2);
  if ( !v2 )
    return 1;
  if ( v2 != 258 )
  {
    if ( v2 == 128 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x90C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)0x8000FFFFLL,
        (int)v5);
      __debugbreak();
    }
    if ( v2 == -1 )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x90D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v3);
      __debugbreak();
    }
    LODWORD(v5) = v2;
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      retaddr,
      (void *)0x90E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      "Unexpected WaitForSingleObject return code: %i",
      v5);
    JUMPOUT(0x18009CC60LL);
  }
  return 0;
}
