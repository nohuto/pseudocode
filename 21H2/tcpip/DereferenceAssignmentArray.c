/*
 * XREFs of DereferenceAssignmentArray @ 0x1C001A2C4
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00198E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C009B74C (InetReleasePort.c)
 *     InetContinueEnumeratePort @ 0x1C00F21B8 (InetContinueEnumeratePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F753C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00F8204 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x1C011ADF8 (UdpEnumerateEndpoints.c)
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
