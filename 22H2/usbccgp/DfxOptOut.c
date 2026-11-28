/*
 * XREFs of DfxOptOut @ 0x1C002250C
 * Callers:
 *     USBC_AddDevice @ 0x1C0029520 (USBC_AddDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DfxOptOut(__int64 a1)
{
  return PoDirectedDripsSetDeviceFlags(a1, 2LL);
}
