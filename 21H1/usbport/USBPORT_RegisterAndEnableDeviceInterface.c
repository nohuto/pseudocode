/*
 * XREFs of USBPORT_RegisterAndEnableDeviceInterface @ 0x1C001BB84
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_EnableDeviceInterface @ 0x1C001BBBC (USBPORT_EnableDeviceInterface.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1C001BD14 (USBPORT_RegisterDeviceInterface.c)
 */

__int64 __fastcall USBPORT_RegisterAndEnableDeviceInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = USBPORT_RegisterDeviceInterface();
  if ( (int)result >= 0 )
    return USBPORT_EnableDeviceInterface(a1, a2);
  return result;
}
