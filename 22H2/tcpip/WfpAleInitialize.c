/*
 * XREFs of WfpAleInitialize @ 0x1C012D178
 * Callers:
 *     InetStartInspectModule @ 0x1C00EFAB0 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     AleInitMasterHashTable @ 0x1C012CF18 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1C012CF8C (AleShutdownMasterHashTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C012CFC8 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleGetRegistryConfig @ 0x1C012D070 (WfpAleGetRegistryConfig.c)
 *     WfpAleInitializeEndpoints @ 0x1C012DA20 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012DDD8 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0132774 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0132BC4 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C01341A0 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0134340 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0134AC8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0134E00 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C0135C9C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0136160 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerInit @ 0x1C0139E40 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0139FD0 (WfpVpnAppTriggerUninit.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013BA54 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeTupleState @ 0x1C013C624 (WfpAleInitializeTupleState.c)
 *     WfpAleUninitializeCallouts @ 0x1C013D3A4 (WfpAleUninitializeCallouts.c)
 *     WfpAlepCalloutsRegister @ 0x1C013D3C0 (WfpAlepCalloutsRegister.c)
 *     WfpAleInitializeTokenTable @ 0x1C013D83C (WfpAleInitializeTokenTable.c)
 *     WfpAleUninitializeTokenTable @ 0x1C013D958 (WfpAleUninitializeTokenTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C013DA54 (WfpAleInitializeProcessTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C013DCC8 (WfpAleUninitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C013DEAC (WfpAleInitializeCredentialTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C013DF10 (WfpAleUninitializeCredentialTable.c)
 *     WfpAleInitializeNotifications @ 0x1C013E168 (WfpAleInitializeNotifications.c)
 *     WfpAleInitializeProcessNotification @ 0x1C013FE64 (WfpAleInitializeProcessNotification.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C013FFD4 (WfpAleUninitializeProcessNotification.c)
 *     WfpShutdownFastRWLockModule @ 0x1C014B810 (WfpShutdownFastRWLockModule.c)
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C022A654 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C022A670 (TraceLoggingUnregister_EtwUnregister.c)
 *     TlgRegisterAggregateProvider @ 0x1C02367AC (TlgRegisterAggregateProvider.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02368DC (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  TlgRegisterAggregateProvider(&dword_1C01FE880);
  TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_1C01FE848);
  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    inited = v2;
    if ( v2 )
      WfpReportError(v2, (int)"WfpInitFastRWLockModule");
  }
  if ( inited )
    goto LABEL_43;
  inited = AleInitMasterHashTable();
  if ( inited )
    goto LABEL_6;
  inited = WfpAleGetRegistryConfig();
  if ( inited )
    goto LABEL_8;
  v3 = WfpAlepCalloutsRegister();
  inited = v3;
  if ( v3 )
    WfpReportError(v3, (int)"WfpAleInitializeCallouts");
  if ( inited )
  {
LABEL_8:
    AleShutdownMasterHashTable();
LABEL_6:
    WfpShutdownFastRWLockModule();
    goto LABEL_42;
  }
  inited = WfpAleInitializeAuthorizationEngine();
  if ( inited )
  {
LABEL_13:
    WfpAleUninitializeCallouts();
    goto LABEL_8;
  }
  inited = WfpAleInitializeTokenTable();
  if ( inited )
  {
LABEL_15:
    WfpAleUninitializeAuthorizationEngine();
    goto LABEL_13;
  }
  inited = WfpAleInitializeProcessTable();
  if ( inited )
  {
LABEL_17:
    WfpAleUninitializeTokenTable();
    goto LABEL_15;
  }
  inited = WfpAleInitializeCredentialTable();
  if ( inited )
  {
LABEL_19:
    WfpAleUninitializeProcessTable();
    goto LABEL_17;
  }
  engineData = 0LL;
  inited = WfpAleInitializePeerManagement();
  if ( inited )
  {
LABEL_21:
    WfpAleUninitializeCredentialTable();
    goto LABEL_19;
  }
  inited = WfpAleInitializeEndpointHandleTable();
  if ( inited )
  {
LABEL_23:
    WfpAleUninitializePeerManagement();
    goto LABEL_21;
  }
  inited = WfpAleInitializeEndpoints();
  if ( inited )
  {
LABEL_25:
    WfpAleUninitializeEndpointHandleTable();
    goto LABEL_23;
  }
  inited = WfpAleInitializeSecurityTracking();
  if ( inited || (inited = WfpVpnAppTriggerInit()) != 0 )
  {
LABEL_27:
    WfpAleUninitializeEndpoints();
    goto LABEL_25;
  }
  inited = WfpAleInitializeProcessNotification();
  if ( inited )
  {
LABEL_30:
    WfpVpnAppTriggerUninit();
    goto LABEL_27;
  }
  inited = WfpAleInitializeNotifications();
  if ( inited )
  {
LABEL_32:
    WfpAleUninitializeProcessNotification();
    goto LABEL_30;
  }
  v4 = WfpAleInitializeRemoteEndpointTracking();
  inited = v4;
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleInitializeStatefulFiltering");
  if ( inited )
  {
LABEL_36:
    NetioShutdownWorkQueue(&notificationWorkQueue);
    goto LABEL_32;
  }
  inited = KfdAleInitializeFlowHandles();
  if ( inited )
  {
LABEL_38:
    PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
    PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
    PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
    WfpAleUninitializeRemoteEndpointPartition();
    goto LABEL_36;
  }
  inited = WfpAleInitializeTupleState();
  if ( inited )
  {
    KfdAleUninitializeFlowHandles();
    goto LABEL_38;
  }
  WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
LABEL_42:
  if ( inited )
  {
LABEL_43:
    TlgUnregisterAggregateProvider(&dword_1C01FE880);
    TraceLoggingUnregister_EtwUnregister(&dword_1C01FE848);
  }
  return (unsigned int)inited;
}
