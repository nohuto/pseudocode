/*
 * XREFs of IpEnumerateAllAnycastAddresses @ 0x1C00273C0
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C0029798 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllAnycastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(2LL, a1);
}
