/*
 * XREFs of HidpDfxOptOut @ 0x1C0030C74
 * Callers:
 *     HidpPdoPnp @ 0x1C0030D70 (HidpPdoPnp.c)
 *     HidpAddDevice @ 0x1C00339F0 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpDfxOptOut(__int64 a1)
{
  return PoDirectedDripsSetDeviceFlags(a1, 10LL);
}
