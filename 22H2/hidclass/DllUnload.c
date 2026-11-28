/*
 * XREFs of DllUnload @ 0x1C0039070
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C0010120 (McGenEventUnregister_EtwUnregister.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C0014064 (UninitializeTelemetryAssertsKM.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C00310C0 (TraceLoggingUnregister_EtwUnregister.c)
 *     wil_UninitializeFeatureStaging @ 0x1C003116C (wil_UninitializeFeatureStaging.c)
 *     WppCleanupKm @ 0x1C0039108 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange(&g_WppInitialized, 0) )
  {
    UninitializeTelemetryAssertsKM();
    TraceLoggingUnregister_EtwUnregister((__int64)&dword_1C002A058);
    McGenEventUnregister_EtwUnregister();
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
    }
    WppCleanupKm();
  }
  wil_UninitializeFeatureStaging();
  return 0LL;
}
