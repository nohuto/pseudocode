/*
 * XREFs of IPSecUnPendPacket @ 0x1C0239CE4
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02377EC (IPSecCleanupOutboundPacketState.c)
 *     IPsecDrainPendedPktQueue @ 0x1C023A034 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C023AAE8 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C014AC58 (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C015ACB0 (IpGetPacketFromRequestContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023915C (IPSecProcessAsyncPendComplete.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023AA44 (IPsecQueueAsyncPendComplete.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v8; // rax
  __int64 result; // rax
  int v10; // eax

  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    if ( !a1 && (*(_DWORD *)SecurityContext & 0x2000) != 0 )
    {
      if ( a3 )
      {
        v8 = *(_QWORD *)(SecurityContext + 96);
        if ( !v8 || (*(_DWORD *)(v8 + 32) & 0x400000) == 0 )
        {
          if ( (*(_DWORD *)(a3 + 504) & 2) != 0 )
            a3 = *(_QWORD *)(a3 + 8);
          if ( a3 && (*(_DWORD *)(a3 + 504) & 0x2000) != 0 )
            a1 = -1073741595;
        }
      }
    }
  }
  result = IPsecQueueAsyncPendComplete(a1, a2);
  if ( result )
  {
    v10 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v10, a2);
  }
  return result;
}
