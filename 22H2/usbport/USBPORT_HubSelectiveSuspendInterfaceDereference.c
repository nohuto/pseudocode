/*
 * XREFs of USBPORT_HubSelectiveSuspendInterfaceDereference @ 0x1C0035E10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002040C (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubSelectiveSuspendInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 10);
}
