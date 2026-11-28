/*
 * XREFs of PciDiagUninitialize @ 0x1C0060878
 * Callers:
 *     PciDriverUnload @ 0x1C00658A0 (PciDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS PciDiagUninitialize()
{
  if ( PcipDiagConstraintsUpdatedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsUpdatedWnfSubscription);
    PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 0;
  }
  if ( PcipDiagConstraintsInitializedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsInitializedWnfSubscription);
    PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 0;
  }
  if ( WPP_MAIN_CB.Reserved )
  {
    if ( qword_1C0034B10 )
      qword_1C0034B10();
    WPP_MAIN_CB.Reserved = 0LL;
  }
  return EtwUnregister((REGHANDLE)WPP_MAIN_CB.DeviceObjectExtension);
}
