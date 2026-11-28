/*
 * XREFs of PciDiagInitialize @ 0x1C0071400
 * Callers:
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     SleepstudyHelperCreateLibrary @ 0x1C0050EF0 (SleepstudyHelperCreateLibrary.c)
 */

__int64 PciDiagInitialize()
{
  EtwRegister(&PCI_ETW_PROVIDER, (PETWENABLECALLBACK)PciDiagTraceControlCallback, 0LL, &WPP_MAIN_CB.DeviceQueue.Lock);
  if ( SleepstudyHelperCreateLibrary() >= 0 )
  {
    WPP_MAIN_CB.Dpc.SystemArgument2 = 0LL;
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
    WPP_MAIN_CB.Dpc.SystemArgument1 = PciDiagRebuildSleepstudyTreeWorker;
    if ( (int)ExSubscribeWnfStateChange(&WPP_MAIN_CB.Dpc.DpcListEntry, &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED, 1LL) >= 0 )
      WPP_MAIN_CB.Dpc.Type = 1;
    if ( (int)ExSubscribeWnfStateChange(&WPP_MAIN_CB.ActiveThreadCount, &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED, 1LL) >= 0 )
      LOBYTE(WPP_MAIN_CB.Dpc.DpcData) = 1;
  }
  return 0LL;
}
