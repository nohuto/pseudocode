/*
 * XREFs of CleanupAssignmentPerProcEndpointTable @ 0x1C00F1D24
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00198E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     InetReleasePort @ 0x1C009B74C (InetReleasePort.c)
 *     SelectPortFromRange @ 0x1C00F3D78 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

void __fastcall CleanupAssignmentPerProcEndpointTable(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rcx

  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    *(_DWORD *)a1 &= ~2u;
    v2 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
    if ( v2 )
    {
      RtlDeleteHashTable(v2);
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
}
