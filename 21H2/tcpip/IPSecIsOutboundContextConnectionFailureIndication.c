/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C024A348
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017E148 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
