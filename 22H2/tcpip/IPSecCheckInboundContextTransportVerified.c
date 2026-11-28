/*
 * XREFs of IPSecCheckInboundContextTransportVerified @ 0x1C018485C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0080E70 (IpSecTlPacketsInProcessing.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C023EFC8 (IPSecDoesReceivePacketNeedTransportClassification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecCheckInboundContextTransportVerified(_DWORD *a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 )
    return (*a1 & 0x10) != 0;
  return v1;
}
