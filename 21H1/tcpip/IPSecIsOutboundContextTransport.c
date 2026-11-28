/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C02492E0
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0186228 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
