/*
 * XREFs of InetAcquirePortFromReservation @ 0x1C00F0750
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C000F75C (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0103F0C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SelectPortFromRange @ 0x1C00F25F8 (SelectPortFromRange.c)
 *     TraceVailGuestPortFailure @ 0x1C00F2B28 (TraceVailGuestPortFailure.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00F2E1C (VerifyAccessToPortReservationUnderLock.c)
 *     FindExclusion @ 0x1C00F3454 (FindExclusion.c)
 */

__int64 __fastcall InetAcquirePortFromReservation(
        PERESOURCE Resource,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  unsigned __int16 v14; // si
  int v15; // ebx
  __int64 Exclusion; // rax

  v14 = __ROR2__(*a6, 8);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v15 = VerifyAccessToPortReservationUnderLock(Resource, a2, a4);
  if ( v15 >= 0 )
  {
    Exclusion = FindExclusion(Resource[1].SharedWaiters, a2);
    v15 = SelectPortFromRange(
            (_DWORD)Resource,
            a3,
            a4,
            a5,
            *(_WORD *)(Exclusion + 8),
            *(_WORD *)(Exclusion + 10),
            Exclusion + 20,
            (__int64)a6,
            a7,
            a8,
            a9,
            a10);
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest && v15 < 0 && v14 )
    TraceVailGuestPortFailure(a4, Resource[1].SystemResourcesList.Flink, v14, 1, v15, 0);
  return (unsigned int)v15;
}
