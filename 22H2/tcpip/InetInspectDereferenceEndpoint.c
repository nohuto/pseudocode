/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C00EF2A0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C01250DC (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C012DCE0 (WfpAleReleaseStackEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C012F94C (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEnumEndpoints @ 0x1C0133DDC (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01374C0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0048600 (TcpDereferenceListener.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C007B220 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00952C8 (RawCleanupEndpoint.c)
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
