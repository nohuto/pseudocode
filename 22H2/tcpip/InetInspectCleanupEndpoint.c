/*
 * XREFs of InetInspectCleanupEndpoint @ 0x1C007B7D0
 * Callers:
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00952C8 (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0099DA0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010E290 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerReceive @ 0x1C01134C4 (TcpInspectListenerReceive.c)
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C007B818 (WfpAleEndpointTeardownHandler.c)
 *     EQoSDereferenceQoSProfile @ 0x1C01405B0 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0147FF4 (EQoSDereferenceQoSFlow.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD **)(a1 + 664);
  if ( v1 )
  {
    if ( *v1 )
      EQoSDereferenceQoSFlow(*v1);
    v4 = *(_DWORD *)(a1 + 656);
    if ( (*(_BYTE *)(a1 + 656) & 1) != 0 || (v4 & 2) != 0 && (v4 & 0x20) == 0 )
    {
      v5 = v1[1];
      if ( v5 )
        EQoSDereferenceQoSProfile(v5);
      v6 = v1[2];
      if ( v6 )
        EQoSDereferenceQoSFlow(v6);
    }
    ExFreePoolWithTag(v1, 0x65535145u);
    *(_QWORD *)(a1 + 664) = 0LL;
  }
  WfpStreamEndpointCleanupBegin(a1);
  return WfpAleEndpointTeardownHandler(a1);
}
