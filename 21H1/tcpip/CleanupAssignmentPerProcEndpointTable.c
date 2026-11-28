/*
 * XREFs of CleanupAssignmentPerProcEndpointTable @ 0x1C00F1D3C
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C005D6A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     InetAcquirePort @ 0x1C0066DE8 (InetAcquirePort.c)
 *     InetReleasePort @ 0x1C009002C (InetReleasePort.c)
 *     SelectPortFromRange @ 0x1C00F3D88 (SelectPortFromRange.c)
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
