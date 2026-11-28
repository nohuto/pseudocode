/*
 * XREFs of IPsecTunnelIsInnerPktICMPv6 @ 0x1C0243828
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024105C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C02415A0 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242000 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0242548 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktICMPv6(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    if ( ((*(_WORD *)a1 - 14) & 0xFFFB) != 0 )
      return 0LL;
    return *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 58;
  }
  else
  {
    if ( *(_DWORD *)a2 != 6 )
      return 0LL;
    return *(_BYTE *)(a2 + 56) == 58;
  }
}
