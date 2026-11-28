/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters @ 0x1C01965A0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x1C01747C0 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(Ipv6Global, a1);
}
