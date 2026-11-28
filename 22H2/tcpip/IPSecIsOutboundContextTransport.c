/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C0249300
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0184878 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
