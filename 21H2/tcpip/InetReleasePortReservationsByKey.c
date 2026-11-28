/*
 * XREFs of InetReleasePortReservationsByKey @ 0x1C00F3434
 * Callers:
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F3830 (InetSetAllPortReservationGrantingParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011BD80 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     DeleteExclusionsByKey @ 0x1C008B25C (DeleteExclusionsByKey.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, __int64 a2)
{
  unsigned int v4; // esi
  int v5; // eax
  int v6; // r14d
  _QWORD *v7; // rbx
  __int64 v8; // rbp
  int v9; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]

  memset(v10, 0, sizeof(v10));
  v4 = 5;
  v11 = 0LL;
  v9 = 5;
  do
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    if ( PortTrackerEnabled )
    {
      v5 = DeleteExclusionsByKey((__int64)Resource, a2, (__int64)v10, 5u, &v9);
      v4 = v9;
    }
    else
    {
      v5 = DeleteExclusionsByKey((__int64)Resource, a2, 0LL, 0, 0LL);
    }
    v6 = v5;
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( PortTrackerEnabled && v4 )
    {
      v7 = v10;
      v8 = v4;
      do
      {
        PtClientReleasePortRange(*v7);
        *v7++ = 0LL;
        --v8;
      }
      while ( v8 );
    }
  }
  while ( v6 == 261 );
}
