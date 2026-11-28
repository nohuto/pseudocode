/*
 * XREFs of ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A
 * Callers:
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z @ 0x6990F679 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QAEXIGI@Z.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x69967FC1 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x6996C577 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QAEXXZ @ 0x6997B6CA (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QAEXXZ.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x69982A96 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x699CFFC0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QAEXXZ @ 0x69A24815 (-FlushUsage@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x69A24C89 (-RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YGEXZ @ 0x6990EC80 (-RtlDllShutdownInProgress@details@wil@@YGEXZ.c)
 */

char __usercall wil::ProcessShutdownInProgress@<al>(wil::details *a1@<esi>)
{
  char v1; // bl
  int v3; // eax

  if ( wil::details::g_processShutdownInProgress )
    return 1;
  v1 = 0;
  if ( wil::details::g_pfnDllShutdownInProgress )
  {
    LOBYTE(v3) = (char *)wil::details::g_pfnDllShutdownInProgress == (char *)wil::details::RtlDllShutdownInProgress
               ? wil::details::RtlDllShutdownInProgress(a1)
               : wil::details::g_pfnDllShutdownInProgress();
    v3 = (unsigned __int8)v3;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
    return 1;
  return v1;
}
