/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x1C0248C64
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0080E70 (IpSecTlPacketsInProcessing.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C01821D0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_DWORD *a1)
{
  return (*a1 & 0x30) != 0;
}
