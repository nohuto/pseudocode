/*
 * XREFs of HidpDfxOptOut @ 0x1C0031CC8
 * Callers:
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 *     HidpAddDevice @ 0x1C0034A40 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpDfxOptOut(__int64 a1)
{
  return PoDirectedDripsSetDeviceFlags(a1, 10LL);
}
