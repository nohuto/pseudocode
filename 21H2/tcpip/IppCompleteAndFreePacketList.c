/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C0088DE8
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C0042168 (IppCreateStrongClonePacket.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0049C7C (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C004BD00 (IppLoopbackEnqueue.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004EAD0 (IppDispatchReceivePacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     IppCreateClonePacketForRaw @ 0x1C0084828 (IppCreateClonePacketForRaw.c)
 *     IpGetSessionInformationComplete @ 0x1C015C52C (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015ECAC (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C015EF58 (IppDiscardSendPackets.c)
 *     IppFlushDropQueue @ 0x1C0161E10 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1C016C920 (IppLbLogAndDropPackets.c)
 *     IppCleanupMfe @ 0x1C017501C (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0175A40 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C0175CAC (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190EF8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199FFC (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C004B670 (IppFreePacket.c)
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
