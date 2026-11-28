/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C0078058
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0065220 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C00654EC (UdpCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     InetInspectCleanupEndpoint @ 0x1C0078010 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0096C20 (InetInspectCreateEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0168610 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173900 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0026034 (AleNotifyEndpointTeardown.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0077CA0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C0078640 (WfpAleDisableWaitRef.c)
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 36);
  if ( (v1 & 4) != 0 )
  {
    AleNotifyEndpointTeardown(a1, 2u);
    v1 = *(_DWORD *)(a1 + 36);
  }
  if ( (v1 & 8) != 0 )
    AleNotifyEndpointTeardown(a1, 0x17u);
  WfpAleDisableWaitRef(a1 + 104);
  if ( *(_QWORD *)(a1 + 544) )
    WfpAleDecrementWaitRef(a1 + 104);
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x410) != 0x400
      || (KfdAleNotifyFlowDeletion(a1 + 48), FwppStreamDeleteDpcQueue(a1 + 48), *(_DWORD *)(a1 + 24) == 6) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        return WfpAleDecrementWaitRef(a1 + 104);
    }
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    return WfpAleDecrementWaitRef(a1 + 104);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&endpointCleanupWorkQueue, a1 + 624);
  return WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(a1 + 624));
}
