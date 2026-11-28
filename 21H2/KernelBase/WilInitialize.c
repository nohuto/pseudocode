/*
 * XREFs of WilInitialize @ 0x180049D90
 * Callers:
 *     KernelBaseDllInitialize @ 0x180049550 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x180049EB4 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 *     ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180095964 (-construct@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA.c)
 *     ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800959B8 (-construct@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA.c)
 *     ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180095A1C (-destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180095A50 (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 *     wil_UninitializeFeatureStaging @ 0x180095E40 (wil_UninitializeFeatureStaging.c)
 */

__int64 __fastcall WilInitialize(int a1)
{
  __int64 result; // rax

  if ( a1 == 1 )
  {
    wil::details::g_pfnGetModuleName = (const char *(*)(void))wil::details::GetCurrentModuleName;
    wil::details::g_pfnDebugBreak = DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnRtlDisownModuleHeapAllocation = (int (*)(void *, void *))wil::details::RtlDisownModuleHeapAllocation;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (unsigned int (*)(int))wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (unsigned __int8 (*)(void))wil::details::RtlDllShutdownInProgress;
    wil::WilInitialize_Result(0LL);
    wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct();
    wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct();
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64)&wil::details::SubscribeFeatureStateCacheToConfigurationChanges;
    g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64)wil::details::EnsureSubscribedToFeatureConfigurationChanges;
    g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
    g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
    g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
    g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
    wil::details::g_pfnGetModuleName = (const char *(*)(void))lambda_de60afcaebfad0251941b14b9f500853_::_lambda_invoker_cdecl_;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = RtlDllShutdownInProgress;
    return wil_InitializeFeatureStaging();
  }
  else if ( !a1 )
  {
    wil_UninitializeFeatureStaging();
    wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::destroy();
    wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy();
    return wil::WilInitialize_Result(1LL);
  }
  return result;
}
