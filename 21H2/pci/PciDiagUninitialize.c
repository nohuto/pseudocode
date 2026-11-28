/*
 * XREFs of PciDiagUninitialize @ 0x1C0062A68
 * Callers:
 *     PciDriverUnload @ 0x1C0067A90 (PciDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS PciDiagUninitialize()
{
  if ( LOBYTE(WPP_MAIN_CB.Dpc.DpcData) )
  {
    ExUnsubscribeWnfStateChange(*(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount);
    LOBYTE(WPP_MAIN_CB.Dpc.DpcData) = 0;
  }
  if ( WPP_MAIN_CB.Dpc.Type )
  {
    ExUnsubscribeWnfStateChange(WPP_MAIN_CB.Dpc.DpcListEntry.Next);
    WPP_MAIN_CB.Dpc.Type = 0;
  }
  if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink )
  {
    if ( qword_1C0036B10 )
      qword_1C0036B10();
    WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink = 0LL;
  }
  return EtwUnregister(WPP_MAIN_CB.DeviceQueue.Lock);
}
