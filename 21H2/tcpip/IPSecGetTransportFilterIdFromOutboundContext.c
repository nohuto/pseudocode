/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x1C01862F8
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0239C64 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023A16C (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C023BDE8 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x1C024A398 (IPSecIsOutboundContextTransport.c)
 */

__int64 IPSecGetTransportFilterIdFromOutboundContext()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx

  if ( !(unsigned int)IPSecIsOutboundContextTransport() )
    return 0LL;
  *v0 = *(_QWORD *)(v1 + 72);
  return 1LL;
}
