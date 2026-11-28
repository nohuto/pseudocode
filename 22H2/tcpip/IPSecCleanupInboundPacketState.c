/*
 * XREFs of IPSecCleanupInboundPacketState @ 0x1C02377BC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0080890 (IPSecCleanupPacketState.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0240BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C017E890 (IpSecSetSecurityContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0248DA8 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  _SLIST_ENTRY *SecurityContext; // rax

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
