/*
 * XREFs of DereferenceAssignmentArray @ 0x1C0047250
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0046A60 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C009989C (InetReleasePort.c)
 *     InetContinueEnumeratePort @ 0x1C00F0A40 (InetContinueEnumeratePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F5E1C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F6AE4 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C01196D8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     <none>
 */

void __fastcall DereferenceAssignmentArray(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
