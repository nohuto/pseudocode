/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C011B040
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C011AB48 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C011AC90 (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpNotificationChannelEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  _QWORD *v4; // rdx

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    if ( *(_BYTE *)(v2 + 32) )
    {
      UdpEndpointProcessNotificationChannelTeardown((PKSPIN_LOCK)v3);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFF) == 1 )
      {
        v4 = (_QWORD *)(v3 + 200);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v4);
        }
        else
        {
          *v4 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v3 + 200));
        }
      }
    }
    else
    {
      UdpEndpointProcessNotificationChannelSetup((volatile signed __int32 *)v3, v2);
    }
  }
  while ( a1 );
}
