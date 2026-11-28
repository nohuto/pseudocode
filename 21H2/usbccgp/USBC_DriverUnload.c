/*
 * XREFs of USBC_DriverUnload @ 0x1C002A590
 * Callers:
 *     <none>
 * Callees:
 *     wil_UninitializeFeatureStaging @ 0x1C0022008 (wil_UninitializeFeatureStaging.c)
 *     WppCleanupKm @ 0x1C002A614 (WppCleanupKm.c)
 *     USBC_WmiUnload @ 0x1C002CB94 (USBC_WmiUnload.c)
 */

__int64 __fastcall USBC_DriverUnload(__int64 a1)
{
  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredRoutine, 0);
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  }
  SleepstudyHelper_Uninitialize(g_SleepstudyLibraryHandle);
  USBC_WmiUnload();
  if ( WPP_MAIN_CB.Dpc.ProcessorHistory )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    WPP_MAIN_CB.Dpc.ProcessorHistory = 0LL;
  }
  wil_UninitializeFeatureStaging();
  return WppCleanupKm(a1);
}
