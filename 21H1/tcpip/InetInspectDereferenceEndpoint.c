/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C00F0A30
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0126B4C (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C012F7A0 (WfpAleReleaseStackEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C0131410 (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEnumEndpoints @ 0x1C01359EC (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01390C0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C0021000 (TcpDereferenceListener.c)
 *     RawCleanupEndpoint @ 0x1C008BB08 (RawCleanupEndpoint.c)
 */

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, int a2)
{
  _QWORD *v2; // rdx

  switch ( a2 )
  {
    case 2:
      TcpDereferenceListener(a1);
      break;
    case 3:
      TcpDereferenceTcb(a1);
      break;
    case 4:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
      {
        v2 = (_QWORD *)(a1 + 200);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v2);
        }
        else
        {
          *v2 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200));
        }
      }
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint((char *)a1);
      break;
  }
}
