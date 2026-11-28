/*
 * XREFs of PtClientReleasePortRange @ 0x1C01B47BC
 * Callers:
 *     InetReleaseWeakReferencePort @ 0x1C0005984 (InetReleaseWeakReferencePort.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00198E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     InetReleasePort @ 0x1C009B74C (InetReleasePort.c)
 *     InetFreePortTrackerPortWorkItem @ 0x1C00F2940 (InetFreePortTrackerPortWorkItem.c)
 *     InetReleasePortReservation @ 0x1C00F3398 (InetReleasePortReservation.c)
 *     InetReleasePortReservationsByKey @ 0x1C00F3434 (InetReleasePortReservationsByKey.c)
 * Callees:
 *     WPP_SF_q @ 0x1C00F5D28 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     PtLocalClientReleasePortRange @ 0x1C01B4EE4 (PtLocalClientReleasePortRange.c)
 *     FseProcessPortReleaseRequest @ 0x1C01B8DCC (FseProcessPortReleaseRequest.c)
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
  if ( g_PortTrackerMode <= 0 )
    goto LABEL_8;
  if ( g_PortTrackerMode <= 2 )
    goto LABEL_14;
  if ( g_PortTrackerMode == 3 )
  {
    v4 = PtLocalClientReleasePortRange(a1);
LABEL_17:
    v2 = v4;
    goto LABEL_9;
  }
  if ( g_PortTrackerMode == 4 )
  {
LABEL_14:
    v5 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v5 + 64) )
      return (unsigned int)-1073741431;
    v4 = FseProcessPortReleaseRequest(v5, a1);
    goto LABEL_17;
  }
LABEL_8:
  v2 = -1073741661;
LABEL_9:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      a1,
      v2);
  return v2;
}
