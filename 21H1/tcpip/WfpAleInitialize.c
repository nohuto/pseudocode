/*
 * XREFs of WfpAleInitialize @ 0x1C012EC04
 * Callers:
 *     InetStartInspectModule @ 0x1C00F1240 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     AleInitMasterHashTable @ 0x1C012E9D8 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1C012EA4C (AleShutdownMasterHashTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C012EA88 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleGetRegistryConfig @ 0x1C012EB30 (WfpAleGetRegistryConfig.c)
 *     WfpAleInitializeEndpoints @ 0x1C012F4E0 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012F898 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0134384 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01347D4 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C0135DB0 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0135F50 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C01366D8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0136A10 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C01378AC (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0137D70 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerInit @ 0x1C013BA40 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013BBD0 (WfpVpnAppTriggerUninit.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013D628 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeTupleState @ 0x1C013E164 (WfpAleInitializeTupleState.c)
 *     WfpAlepCalloutsRegister @ 0x1C013EE78 (WfpAlepCalloutsRegister.c)
 *     WfpAlepCalloutsUnregister @ 0x1C013EF4C (WfpAlepCalloutsUnregister.c)
 *     WfpAleInitializeTokenTable @ 0x1C013F3B4 (WfpAleInitializeTokenTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C013F59C (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C013F9D0 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeNotifications @ 0x1C013FC68 (WfpAleInitializeNotifications.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0141938 (WfpAleInitializeProcessNotification.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C0141AA8 (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
 *     TlgRegisterAggregateProvider @ 0x1C023681C (TlgRegisterAggregateProvider.c)
 *     TlgUnregisterAggregateProvider @ 0x1C023694C (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  TlgRegisterAggregateProvider(&dword_1C01FE7B8);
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
    goto LABEL_44;
  inited = AleInitMasterHashTable();
  if ( !inited )
  {
    inited = WfpAleGetRegistryConfig();
    if ( !inited )
    {
      v3 = WfpAlepCalloutsRegister();
      inited = v3;
      if ( v3 )
        WfpReportError(v3, (int)"WfpAleInitializeCallouts");
      if ( !inited )
      {
        inited = WfpAleInitializeAuthorizationEngine();
        if ( !inited )
        {
          inited = WfpAleInitializeTokenTable();
          if ( !inited )
          {
            inited = WfpAleInitializeProcessTable();
            if ( !inited )
            {
              inited = WfpAleInitializeCredentialTable();
              if ( !inited )
              {
                engineData = 0LL;
                inited = WfpAleInitializePeerManagement();
                if ( !inited )
                {
                  inited = WfpAleInitializeEndpointHandleTable();
                  if ( !inited )
                  {
                    inited = WfpAleInitializeEndpoints();
                    if ( !inited )
                    {
                      inited = WfpAleInitializeSecurityTracking();
                      if ( !inited )
                      {
                        inited = WfpVpnAppTriggerInit();
                        if ( !inited )
                        {
                          inited = WfpAleInitializeProcessNotification();
                          if ( !inited )
                          {
                            inited = WfpAleInitializeNotifications();
                            if ( !inited )
                            {
                              v4 = WfpAleInitializeRemoteEndpointTracking();
                              inited = v4;
                              if ( v4 )
                                WfpReportError(v4, (int)"WfpAleInitializeStatefulFiltering");
                              if ( !inited )
                              {
                                inited = KfdAleInitializeFlowHandles();
                                if ( !inited )
                                {
                                  inited = WfpAleInitializeTupleState();
                                  if ( !inited )
                                  {
                                    WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                    goto LABEL_43;
                                  }
                                  KfdAleUninitializeFlowHandles();
                                }
                                PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
                                PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
                                PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
                                WfpAleUninitializeRemoteEndpointPartition();
                              }
                              NetioShutdownWorkQueue(&notificationWorkQueue);
                            }
                            WfpAleUninitializeProcessNotification();
                          }
                          WfpVpnAppTriggerUninit();
                        }
                      }
                      WfpAleUninitializeEndpoints();
                    }
                    WfpAleUninitializeEndpointHandleTable();
                  }
                  WfpAleUninitializePeerManagement();
                }
                PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
              }
              PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
            }
            NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
            _InterlockedExchange(&tokenTableInitialized, 0);
          }
          WfpAleUninitializeAuthorizationEngine();
        }
        WfpAlepCalloutsUnregister(14LL);
      }
    }
    AleShutdownMasterHashTable();
  }
  if ( gNdisGenericObject )
    NdisFreeGenericObject(gNdisGenericObject);
LABEL_43:
  if ( inited )
LABEL_44:
    TlgUnregisterAggregateProvider(&dword_1C01FE7B8);
  return (unsigned int)inited;
}
