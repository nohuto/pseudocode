/*
 * XREFs of IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0249280
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0080E70 (IpSecTlPacketsInProcessing.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017C9D8 (IPSecInitiateTunnelKeying.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C017D520 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C017E360 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTrafficSelectorEnabled(_DWORD *a1)
{
  return *a1 & 0x10000000;
}
