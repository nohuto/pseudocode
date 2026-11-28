/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C0052F24
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0163CE0 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0292A80 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
