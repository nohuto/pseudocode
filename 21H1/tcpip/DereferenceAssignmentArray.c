/*
 * XREFs of DereferenceAssignmentArray @ 0x1C007F2C8
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C005D6A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C009002C (InetReleasePort.c)
 *     InetContinueEnumeratePort @ 0x1C00F21D0 (InetContinueEnumeratePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F757C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F8244 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C011B188 (UdpEnumerateEndpoints.c)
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
