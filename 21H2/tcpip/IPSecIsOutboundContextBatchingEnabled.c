/*
 * XREFs of IPSecIsOutboundContextBatchingEnabled @ 0x1C024A338
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0180028 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextBatchingEnabled(_DWORD *a1)
{
  return *a1 & 0x8000000;
}
