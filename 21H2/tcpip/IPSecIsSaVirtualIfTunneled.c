/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C023E2D8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0082130 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017DF88 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C01809A0 (IPsecReceiveSecureNbl.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C024004C (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024105C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0182024 (IPSecIsSaSiteToSiteTunnelMode.c)
 */

__int64 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) )
    return (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) == 0;
  return v1;
}
