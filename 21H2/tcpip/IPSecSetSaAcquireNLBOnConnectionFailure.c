/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C0182060
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0238D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0239770 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
