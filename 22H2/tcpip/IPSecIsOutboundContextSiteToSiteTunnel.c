/*
 * XREFs of IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C02492F0
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C017C9D8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  return *a1 & 0x4000000;
}
