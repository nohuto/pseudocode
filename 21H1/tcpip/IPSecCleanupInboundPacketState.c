/*
 * XREFs of IPSecCleanupInboundPacketState @ 0x1C02377BC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0037CB0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0077AF0 (IPSecCleanupPacketState.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0240BD8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FE0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C004EF38 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C01801B0 (IpSecSetSecurityContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0248D88 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  _SLIST_ENTRY *SecurityContext; // rax

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
