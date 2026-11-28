/*
 * XREFs of CreateThreadpoolTimer @ 0x180071D70
 * Callers:
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18009417C (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z @ 0x1800945C0 (-RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180096FE0 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x1800ADB84 (-StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ.c)
 *     ?ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800B3AD4 (-ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

PTP_TIMER __stdcall CreateThreadpoolTimer(PTP_TIMER_CALLBACK pfnti, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  int v3; // eax
  PTP_TIMER Timer; // [rsp+48h] [rbp+20h] BYREF

  v3 = TpAllocTimer(&Timer, pfnti, pv, pcbe);
  if ( v3 >= 0 )
    return Timer;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0LL;
}
