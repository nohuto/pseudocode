/*
 * XREFs of CleanupAssignmentPerProcEndpointTable @ 0x1C00F05AC
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0046A60 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     InetAcquirePort @ 0x1C00583F8 (InetAcquirePort.c)
 *     InetReleasePort @ 0x1C009989C (InetReleasePort.c)
 *     SelectPortFromRange @ 0x1C00F25F8 (SelectPortFromRange.c)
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
