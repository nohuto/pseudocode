/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0243864
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C004BD00 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004FB00 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00825A0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0239C64 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024105C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C02415A0 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242000 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0242548 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C0186344 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C023871C (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEspSa @ 0x1C023E1BC (IPSecIsEspSa.c)
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // al
  __int64 v6; // r10
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // r8
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9

  if ( a3 )
  {
    if ( !*(_DWORD *)(a3 + 72) )
    {
      v4 = *(_BYTE *)(a3 + 56);
      if ( v4 == 50 )
        return 1LL;
      if ( v4 != 17 || *(_WORD *)(a3 + 52) != 500 )
        return 0LL;
      return *(_WORD *)(a3 + 54) == 500;
    }
    return 0LL;
  }
  if ( !a1 || (*(_DWORD *)a1 & 2) == 0 )
  {
    v15 = *(_QWORD *)(a2 + 8);
    if ( *(_BYTE *)(v15 + 8) != 17 || *(_WORD *)(v15 + 72) != 500 || *(_WORD *)(v15 + 88) != 500 )
    {
      if ( !a1 )
        return 0LL;
      v16 = *(_QWORD *)(a1 + 8);
      if ( !v16 || (*(_DWORD *)(v16 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(v16) || !*(_DWORD *)(v17 + 296) )
        return 0LL;
    }
    return 1LL;
  }
  if ( *(_BYTE *)(a1 + 64) != 17 || *(_WORD *)(a1 + 60) != 500 || *(_WORD *)(a1 + 62) != 500 )
  {
    v6 = *(_QWORD *)(a1 + 88);
    if ( !v6 )
      return 0LL;
    v7 = *(_DWORD *)(v6 + 504);
    if ( (v7 & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88)) )
      return 0LL;
    v9 = *(_QWORD *)(v8 + 96);
    if ( !v9 || !(*(_DWORD *)(v9 + 168) & 1) )
    {
      IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)v8);
      if ( !IPSecCheckSendInClearForNDNAT(v13, IsOutboundContextTransportNegotiateDiscover, v12) )
        return (v7 & 0x40000000) == 0;
      return 0LL;
    }
  }
  return 1LL;
}
