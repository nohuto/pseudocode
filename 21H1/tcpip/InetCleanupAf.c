/*
 * XREFs of InetCleanupAf @ 0x1C00F5560
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     UdpSendMessagesOnPath @ 0x1C00220A0 (UdpSendMessagesOnPath.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     OlmTcpRscGetAllStats @ 0x1C0092E74 (OlmTcpRscGetAllStats.c)
 *     TcpGetAllGlobalParameters @ 0x1C0093250 (TcpGetAllGlobalParameters.c)
 *     UdpGetAllGlobalParameters @ 0x1C00940D0 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00F55C0 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C00F5E28 (_InetDeleteAf.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C007E8B0 (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C00F4E70 (InetDereferenceTransport.c)
 */

void __fastcall InetCleanupAf(_QWORD *a1)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(_QWORD *); // rax
  PVOID *v4; // rcx
  void *v5; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_QWORD *))(v2 + 232);
    if ( v3 )
    {
      v3(a1);
      v2 = a1[4];
    }
    InetDereferenceTransport((volatile signed __int32 *)v2);
  }
  v4 = (PVOID *)a1[2];
  if ( v4 )
    CarFreeCacheAwareReference(v4);
  v5 = (void *)a1[8];
  if ( v5 )
    NmrClientDetachProviderComplete(v5);
}
