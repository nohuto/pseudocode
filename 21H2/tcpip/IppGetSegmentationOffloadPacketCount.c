/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x1C015D508
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C007DBA0 (Ipv4pFillProtocolHeader.c)
 *     IppGetPacketCount @ 0x1C015D4C8 (IppGetPacketCount.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0238D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x1C024631C (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0246F80 (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C024E84C (IPSecGetCryptoProcessedLength.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetSegmentationOffloadPacketCount(__int64 a1)
{
  int v1; // r8d

  if ( *(_QWORD *)(a1 + 160) )
    v1 = *(_DWORD *)(a1 + 160);
  else
    v1 = *(_DWORD *)(a1 + 320);
  return ((v1 & 0xFFFFFu) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1) / (v1 & 0xFFFFFu);
}
