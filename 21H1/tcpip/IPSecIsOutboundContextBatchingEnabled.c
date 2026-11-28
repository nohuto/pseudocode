/*
 * XREFs of IPSecIsOutboundContextBatchingEnabled @ 0x1C0249280
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C017FEF8 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextBatchingEnabled(_DWORD *a1)
{
  return *a1 & 0x8000000;
}
