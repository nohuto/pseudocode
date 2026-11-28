/*
 * XREFs of DfxOptOut @ 0x1C00224A8
 * Callers:
 *     USBC_AddDevice @ 0x1C0029540 (USBC_AddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DfxOptOut(__int64 a1)
{
  return PoDirectedDripsSetDeviceFlags(a1, 2LL);
}
