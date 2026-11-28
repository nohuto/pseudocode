/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C007ECD8
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C002F57C (IppCreateStrongClonePacket.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0035464 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0035DF0 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C00362B0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0036760 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0037CB0 (IppLoopbackEnqueue.c)
 *     IppCreateClonePacketForRaw @ 0x1C007ABD8 (IppCreateClonePacketForRaw.c)
 *     IpGetSessionInformationComplete @ 0x1C015C6A8 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C015D800 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015EE20 (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C015F0CC (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C0161F80 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C016C990 (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C017518C (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0175BB0 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C0175E1C (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0177878 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0190220 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190E08 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199F4C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v7 = 0LL;
    v2 = &v7;
    v4 = (_QWORD *)a1;
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v4 = (_QWORD *)*v4;
      if ( v5 )
      {
        *v2 = (__int64)v5;
        v2 = v5;
      }
      IppFreePacket(a1);
      a1 = (__int64)v4;
    }
    while ( v4 );
    if ( v7 )
    {
      LOBYTE(v6) = a2;
      NetioDereferenceNetBufferListChain(v7, v6);
    }
  }
}
