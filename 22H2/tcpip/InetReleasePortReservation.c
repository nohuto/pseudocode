/*
 * XREFs of InetReleasePortReservation @ 0x1C00F1C18
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C00F1DE0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F20B0 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0110840 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011B0C0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     DeleteExclusionByToken @ 0x1C00F3344 (DeleteExclusionByToken.c)
 *     PtClientReleasePortRange @ 0x1C01B2CCC (PtClientReleasePortRange.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  char v6; // bl
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v6 = DeleteExclusionByToken(Resource, a2, a3, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( PortTrackerEnabled && v6 )
    PtClientReleasePortRange(v8);
  return v6;
}
