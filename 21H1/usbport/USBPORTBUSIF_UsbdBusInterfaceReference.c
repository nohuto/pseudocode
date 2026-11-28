/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceReference @ 0x1C0035900
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002040C (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 2);
}
