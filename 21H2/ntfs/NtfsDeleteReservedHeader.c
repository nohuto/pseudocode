/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C0054664
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0175D00 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C0297A80 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
