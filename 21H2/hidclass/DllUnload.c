/*
 * XREFs of DllUnload @ 0x1C0038010
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C0010110 (McGenEventUnregister_EtwUnregister.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C0013D5C (UninitializeTelemetryAssertsKM.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C00300C0 (TraceLoggingUnregister_EtwUnregister.c)
 *     wil_UninitializeFeatureStaging @ 0x1C003016C (wil_UninitializeFeatureStaging.c)
 *     WppCleanupKm @ 0x1C00380A8 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange(&g_WppInitialized, 0) )
  {
    UninitializeTelemetryAssertsKM();
    TraceLoggingUnregister_EtwUnregister((__int64)&dword_1C0029058);
    McGenEventUnregister_EtwUnregister();
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = 0LL;
    }
    WppCleanupKm();
    wil_UninitializeFeatureStaging();
  }
  return 0LL;
}
