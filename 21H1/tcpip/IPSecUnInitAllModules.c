/*
 * XREFs of IPSecUnInitAllModules @ 0x1C023B3D0
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F00DC (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C014C6C4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 *     WfpCleanupTimerManager @ 0x1C014CBC4 (WfpCleanupTimerManager.c)
 *     WfpDestroyFastRWLock @ 0x1C014D2E4 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C017E768 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C01847CC (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
 *     TlgUnregisterAggregateProvider @ 0x1C023694C (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1C023EF74 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C024392C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C02477D8 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A2C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024A028 (IPsecFwdStateShutdown.c)
 *     WfpWaitNlClient @ 0x1C02527A8 (WfpWaitNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  unsigned int v2; // edi
  BCRYPT_ALG_HANDLE *v3; // rsi
  BCRYPT_ALG_HANDLE *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a1[102] )
  {
    IPSecCalloutsUnregister(20LL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
    *a1 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_ef35195e131d329a33b2e99137c62c75_Traceguids);
  }
  if ( a1[101] )
  {
    if ( qword_1C0202920 )
      NmrDeregisterClient(qword_1C0202920);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C01FE810;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C01FE840 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C01FEDA0;
  v5 = 8LL;
  do
  {
    if ( *v4 )
    {
      BCryptCloseAlgorithmProvider(*v4, 0);
      *v4 = 0LL;
    }
    v4 += 6;
    --v5;
  }
  while ( v5 );
  if ( gIPsecRngAlgHandle )
  {
    BCryptCloseAlgorithmProvider(gIPsecRngAlgHandle, 0);
    gIPsecRngAlgHandle = 0LL;
  }
  if ( a1[2] )
  {
    if ( qword_1C020A880 )
      PplDestroyLookasideList(qword_1C020A880, 0x6F727449u);
    if ( qword_1C020A888 )
      PplDestroyLookasideList(qword_1C020A888, 0x69727449u);
    if ( qword_1C020A890 )
      PplDestroyLookasideList(qword_1C020A890, 0x6F757449u);
    if ( qword_1C020A898 )
      PplDestroyLookasideList(qword_1C020A898, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( engineHandle )
    {
      FwpmEngineClose0(engineHandle);
      engineHandle = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_1C020A900);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( IoWorkItem )
      IoFreeWorkItem(IoWorkItem);
    a1[97] = 0;
  }
  IPsecFwdStateShutdown();
  IPSecShutDownTunnelModule(&unk_1C020A088);
  WfpCleanupTimerManager((__int64)dword_1C0209F80);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C0207240);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_1C0201738);
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0(gIPsecEventDiagHandle, v6);
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
