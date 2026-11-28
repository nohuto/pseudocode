/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C02377EC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0080890 (IPSecCleanupPacketState.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     IpSecNLFramedPacketIndication @ 0x1C017E5D8 (IpSecNLFramedPacketIndication.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0182270 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecGetSessionInformation @ 0x1C023ADD8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023B05C (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C017E890 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C0239CE4 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F24 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
