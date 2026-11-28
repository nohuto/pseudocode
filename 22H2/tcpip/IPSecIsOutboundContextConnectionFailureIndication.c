/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C02492B0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017C808 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
