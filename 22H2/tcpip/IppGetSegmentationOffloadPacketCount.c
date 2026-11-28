/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x1C015BC98
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C007DD50 (Ipv4pFillProtocolHeader.c)
 *     IppGetPacketCount @ 0x1C015BC58 (IppGetPacketCount.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0237D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x1C02452CC (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0245F30 (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C024D7BC (IPSecGetCryptoProcessedLength.c)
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
