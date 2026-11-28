/*
 * XREFs of ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x1009FADF
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x10125AA6 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x1012B342 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1017C4F0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1017C510 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x1019BE07 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x101A60C4 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x101A6A38 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x101A6C2B (-RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YGEXZ @ 0x100CFE10 (-RtlDllShutdownInProgress@details@wil@@YGEXZ.c)
 */

char __usercall wil::ProcessShutdownInProgress@<al>(wil::details *a1@<esi>)
{
  char v1; // bl
  int v2; // eax

  if ( wil::details::g_processShutdownInProgress )
    return 1;
  v1 = 0;
  if ( wil::details::g_pfnDllShutdownInProgress )
  {
    LOBYTE(v2) = wil::details::g_pfnDllShutdownInProgress == (wil::TraceLoggingProvider *)wil::details::RtlDllShutdownInProgress
               ? wil::details::RtlDllShutdownInProgress(a1)
               : ((unsigned __int8 (__stdcall *)())wil::details::g_pfnDllShutdownInProgress)();
    v2 = (unsigned __int8)v2;
  }
  else
  {
    v2 = 0;
  }
  if ( v2 )
    return 1;
  return v1;
}
