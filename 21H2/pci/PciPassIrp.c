/*
 * XREFs of PciPassIrp @ 0x1C000DE6C
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C00447E0 (PciBus_QueryDeviceRelations.c)
 *     PciBus_QueryInterface @ 0x1C0051530 (PciBus_QueryInterface.c)
 *     PciDispatchSystemControl @ 0x1C00595A0 (PciDispatchSystemControl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), a2);
}
