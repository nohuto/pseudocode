/*
 * XREFs of USBPORTRTPM_RequestingD0OnWake @ 0x1C0043390
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_RequestD0 @ 0x1C0042488 (USBPORTRTPM_RequestD0.c)
 */

__int64 __fastcall USBPORTRTPM_RequestingD0OnWake(__int64 a1)
{
  return USBPORTRTPM_RequestD0(*(_DEVICE_OBJECT **)(a1 + 968));
}
