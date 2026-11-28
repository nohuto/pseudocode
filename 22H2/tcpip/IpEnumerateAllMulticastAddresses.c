/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C00273A0
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C0029798 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(3LL, a1);
}
