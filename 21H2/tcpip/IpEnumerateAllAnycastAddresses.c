/*
 * XREFs of IpEnumerateAllAnycastAddresses @ 0x1C0038270
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C003A648 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllAnycastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(2LL, a1);
}
