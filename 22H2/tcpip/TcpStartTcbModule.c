/*
 * XREFs of TcpStartTcbModule @ 0x1C0105220
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpCheckRegKeyForBooleanKnob @ 0x1C00A51B0 (TcpCheckRegKeyForBooleanKnob.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     InetAcquireFsbPool @ 0x1C00EFF70 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioInitializeHistogram @ 0x1C0100588 (NetioInitializeHistogram.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C0100DE8 (TcpCheckFastopenKeyOverride.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C0102568 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1C0107914 (TcpUninitializeFastopenKeyGeneration.c)
 *     PplCreateLookasideList @ 0x1C01B0554 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 */

__int64 TcpStartTcbModule()
{
  __int64 MaximumProcessorCount; // rsi
  char v1; // r13
  unsigned __int64 v2; // rbx
  char v3; // r12
  char v4; // r15
  char v5; // r14
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  const wchar_t *v8; // r9
  int v9; // ebx
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  unsigned int v12; // edi
  char *v13; // rbx
  _QWORD *v14; // rax
  __int64 result; // rax
  __int64 v16; // r8
  char v17; // [rsp+80h] [rbp+8h]
  char v18; // [rsp+88h] [rbp+10h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v18 = 0;
  v1 = 0;
  v17 = 0;
  v2 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  TcpInitializeFastopenKeyGeneration();
  TcpCheckRegKeyForBooleanKnob();
  TcpCheckFastopenKeyOverride();
  dword_1C0206F88 = v2 + 7200000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 192 * MaximumProcessorCount, 0x6F486354u);
  P = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_60;
  memset(PoolWithTag, 0, 192 * MaximumProcessorCount);
  NetioInitializeHistogram((__int64)&TcpCongestionAlgorithmHistogram, 0, 8u, 0, 8);
  NetioInitializeHistogram((__int64)&TcpConnectionSetupTimeHistogram, 1, 0x64u, 1, 60000000);
  NetioInitializeHistogram((__int64)&TcpLossEpisodeHistogram, 1, 0x32u, 1, 100);
  TcbAbortRequestPool = InetAcquireFsbPool(16LL, 0x52416354u);
  if ( !TcbAbortRequestPool )
  {
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
      goto LABEL_60;
    v8 = L"abort-request pool (TCP)";
LABEL_59:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v8);
LABEL_60:
    v9 = -1073741801;
    goto LABEL_61;
  }
  TcbConnectRequestPool = InetAcquireFsbPool(328LL, 0x52436354u);
  if ( !TcbConnectRequestPool )
  {
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
      goto LABEL_60;
    v8 = L"connect-request pool (TCP)";
    goto LABEL_59;
  }
  TcbDisconnectRequestPool = InetAcquireFsbPool(40LL, 0x52446354u);
  if ( !TcbDisconnectRequestPool )
  {
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
      goto LABEL_60;
    v8 = L"disconnect-request pool (TCP)";
    goto LABEL_59;
  }
  TcpConnectionTuplePool = (PVOID)PplCreateLookasideList(0, 0, v7, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
      goto LABEL_60;
    v8 = L"connection tuple pool (TCP)";
    goto LABEL_59;
  }
  v9 = NetioInitializeWorkQueue(
         &TcpCreateAndConnectTcbWorkQueue,
         TcpCreateAndConnectTcbWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v9 >= 0 )
  {
    v1 = 1;
    v9 = NetioInitializeWorkQueue(&TcpCloseTcbWorkQueue, TcpCloseTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v9 >= 0 )
    {
      v18 = 1;
      v9 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
      if ( v9 >= 0 )
      {
        v17 = 1;
        v9 = NetioInitializeWorkQueue(
               &TcpNotificationChannelTcbWorkQueue,
               TcpNotificationChannelTcbWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v9 >= 0 )
        {
          v3 = 1;
          v9 = NetioInitializeWorkQueue(
                 &TcpQuerySecurityTcbWorkQueue,
                 TcpQuerySecurityTcbWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v9 >= 0 )
          {
            v4 = 1;
            TcpCreateAndConnectTcbCancelQueue = ExAllocatePoolWithTag(
                                                  (POOL_TYPE)512,
                                                  120LL * (unsigned int)MaximumProcessorCount,
                                                  0x43436354u);
            if ( !TcpCreateAndConnectTcbCancelQueue )
            {
              if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
                goto LABEL_60;
              v8 = L"TCB cancel-queue (TCP)";
              goto LABEL_59;
            }
            v12 = 0;
            do
            {
              v13 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v12;
              KeInitializeSpinLock((PKSPIN_LOCK)v13);
              RtlInitializeGenericTableAvl(
                (PRTL_AVL_TABLE)(v13 + 16),
                (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                0LL,
                0LL,
                0LL);
              ++v12;
            }
            while ( v12 < (unsigned int)MaximumProcessorCount );
            v9 = NetioInitializeWorkQueue(
                   &TcpCreateAndConnectTcbRateLimitWorkQueue,
                   TcpCreateAndConnectTcbRateLimitWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            v5 = 0;
            if ( v9 >= 0 )
            {
              v5 = 1;
              v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x800uLL, 0x4C526354u);
              TcpCreateAndConnectTcbRateLimitPathQueue = v14;
              if ( v14 )
              {
                v16 = 128LL;
                do
                {
                  v14[1] = v14;
                  *v14 = v14;
                  v14 += 2;
                  --v16;
                }
                while ( v16 );
                TcpCreateAndConnectTcbRateLimitProcessQueue = (__int64)TcpCreateAndConnectTcbRateLimitPathQueue + 1024;
                KeInitializeSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock);
                TcpCreateAndConnectTcbRateLimitDepth = 0;
                TcpEnableConnectionRateLimiting = 0;
                KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
                KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
                TcpStartedModules |= 4uLL;
                result = 0LL;
                TcpWildcardPortSelectionCounter = 0;
                return result;
              }
              if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
                goto LABEL_60;
              v8 = L"TCB rate-limiting queue (TCP)";
              goto LABEL_59;
            }
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || !*((_BYTE *)WPP_GLOBAL_Control + 41)
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_61;
            }
            v11 = 17;
          }
          else
          {
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || !*((_BYTE *)WPP_GLOBAL_Control + 41)
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_61;
            }
            v11 = 16;
          }
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_61;
          }
          v11 = 15;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_61;
        }
        v11 = 14;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_61;
      }
      v11 = 13;
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_61;
    }
    v11 = 12;
  }
  WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_23dba064f60e39b0271fcce5984a9f5f_Traceguids, v9);
LABEL_61:
  if ( TcpCreateAndConnectTcbRateLimitPathQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v3 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v17 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v18 )
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  if ( v1 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  if ( TcpConnectionTuplePool )
    PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  if ( TcbDisconnectRequestPool )
    InetReleaseFsbPool(TcbDisconnectRequestPool);
  if ( TcbConnectRequestPool )
    InetReleaseFsbPool(TcbConnectRequestPool);
  if ( TcbAbortRequestPool )
    InetReleaseFsbPool(TcbAbortRequestPool);
  TcpUninitializeFastopenKeyGeneration();
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v9;
}
