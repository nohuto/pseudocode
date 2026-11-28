/*
 * XREFs of IPSecTraceFilter @ 0x1C023DBD0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0058910 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C0180CB0 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0238C54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C0250010 (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C025007C (IPSecTraceRequestSpi.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C024C7EC (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C024CB00 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
