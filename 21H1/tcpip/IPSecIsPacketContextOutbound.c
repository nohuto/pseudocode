/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C0249320
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0037CB0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0077AF0 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C0078500 (IPsecPacketStateClone.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C017DE5C (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x1C017EBF0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C017FC80 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0255C20 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0255C88 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
