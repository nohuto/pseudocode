/*
 * XREFs of IPSecUnInitAllModules @ 0x1C023B3D0
 * Callers:
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C014AA54 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014AF34 (WfpHashtableDestroy.c)
 *     WfpCleanupTimerManager @ 0x1C014B0C8 (WfpCleanupTimerManager.c)
 *     WfpDestroyFastRWLock @ 0x1C014B7E4 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C017CE08 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C0182EAC (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02368DC (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1C023EF84 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C024393C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C02477F8 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A4C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024A048 (IPsecFwdStateShutdown.c)
 *     WfpWaitNlClient @ 0x1C02527C8 (WfpWaitNlClient.c)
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
    if ( qword_1C0202A60 )
      NmrDeregisterClient(qword_1C0202A60);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C01FE8D0;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C01FE900 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C01FEE70;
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
    if ( qword_1C020A9C0 )
      PplDestroyLookasideList(qword_1C020A9C0, 0x6F727449u);
    if ( qword_1C020A9C8 )
      PplDestroyLookasideList(qword_1C020A9C8, 0x69727449u);
    if ( qword_1C020A9D0 )
      PplDestroyLookasideList(qword_1C020A9D0, 0x6F757449u);
    if ( qword_1C020A9D8 )
      PplDestroyLookasideList(qword_1C020A9D8, 0x69757449u);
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
    WfpDestroyNPagedLookasideList(&stru_1C020AA40);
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
  IPSecShutDownTunnelModule(&unk_1C020A2C8);
  WfpCleanupTimerManager((__int64)dword_1C020A1C0);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C0207500);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_1C0201828);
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
