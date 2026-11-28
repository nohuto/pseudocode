/*
 * XREFs of WfpAleUninitialize @ 0x1C012EC58
 * Callers:
 *     InetStartInspectModule @ 0x1C00F11C0 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C00F13A0 (InetStopInspectModule.c)
 * Callees:
 *     AleShutdownMasterHashTable @ 0x1C012E7EC (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012F638 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01344C4 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0135CA0 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0136760 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0137B60 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013B9D0 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C013E340 (WfpAleUninitializeTupleState.c)
 *     WfpAlepCalloutsUnregister @ 0x1C013ECD4 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C0141814 (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C022B800 (TraceLoggingUnregister_EtwUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0237A6C (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleUninitialize()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  WfpAleUninitializeAuthorizationEngine();
  NetioShutdownWorkQueue(&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(14LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  AleShutdownMasterHashTable();
  if ( gNdisGenericObject )
    NdisFreeGenericObject(gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider(&dword_1C01FF888);
  return TraceLoggingUnregister_EtwUnregister(&dword_1C01FF8C0);
}
