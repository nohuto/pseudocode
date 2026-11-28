/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1C0149AC4
 * Callers:
 *     InetInspectCleanupEndpoint @ 0x1C001FE70 (InetInspectCleanupEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     QimInspectCreateEndpoint @ 0x1C0046F24 (QimInspectCreateEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     QimInspectBindEndpoint @ 0x1C0066B9C (QimInspectBindEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C0142228 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0142394 (QimInspectSetQoS.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0142504 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01427E0 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C01443C0 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C01499D4 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSDereferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C02033A0) )
    {
      v3 = *(_QWORD *)(qword_1C0203398 + 8);
      v5 = v2;
      (*(void (__fastcall **)(__int64 *))(v3 + 48))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
