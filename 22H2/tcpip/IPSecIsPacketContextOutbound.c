/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C0249340
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0080890 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C0080C10 (IPsecPacketStateClone.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C017C4DC (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x1C017D2D0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C017E360 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0255C20 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
