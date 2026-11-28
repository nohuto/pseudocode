/*
 * XREFs of IPSecTraceFilter @ 0x1C023EBF0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005FC70 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C0180DE0 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0239C64 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C02510C0 (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C025112C (IPSecTraceRequestSpi.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C024D89C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C024DBB0 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
