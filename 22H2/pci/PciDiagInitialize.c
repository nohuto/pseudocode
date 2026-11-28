/*
 * XREFs of PciDiagInitialize @ 0x1C006F400
 * Callers:
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
 * Callees:
 *     SleepstudyHelperCreateLibrary @ 0x1C004EB70 (SleepstudyHelperCreateLibrary.c)
 */

__int64 PciDiagInitialize()
{
  EtwRegister(
    &PCI_ETW_PROVIDER,
    (PETWENABLECALLBACK)PciDiagTraceControlCallback,
    0LL,
    (PREGHANDLE)&WPP_MAIN_CB.DeviceObjectExtension);
  if ( SleepstudyHelperCreateLibrary() >= 0 )
  {
    PcipSleepstudyRebuildWorkItem.Parameter = 0LL;
    PcipSleepstudyRebuildWorkItem.List.Flink = 0LL;
    PcipSleepstudyRebuildWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PciDiagRebuildSleepstudyTreeWorker;
    if ( (int)ExSubscribeWnfStateChange(
                &PcipDiagConstraintsInitializedWnfSubscription,
                &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED,
                1LL) >= 0 )
      PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 1;
    if ( (int)ExSubscribeWnfStateChange(
                &PcipDiagConstraintsUpdatedWnfSubscription,
                &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED,
                1LL) >= 0 )
      PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 1;
  }
  return 0LL;
}
