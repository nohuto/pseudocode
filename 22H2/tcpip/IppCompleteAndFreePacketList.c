/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C0087898
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C0031380 (IppCreateStrongClonePacket.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0038E6C (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003DCC0 (IppDispatchReceivePacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IppCreateClonePacketForRaw @ 0x1C0083568 (IppCreateClonePacketForRaw.c)
 *     IpGetSessionInformationComplete @ 0x1C015ACBC (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C015BE20 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015D43C (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C015D6E8 (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C01605A0 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C016B0B0 (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C01737AC (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01741D0 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C017443C (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C018F498 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019855C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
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
