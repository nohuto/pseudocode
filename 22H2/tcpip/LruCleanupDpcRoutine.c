/*
 * XREFs of LruCleanupDpcRoutine @ 0x1C007B900
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C007BC8C (WfpAleDeleteRemoteEndpointLru.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  int v6; // r12d
  unsigned int v7; // r15d
  unsigned __int64 v8; // rsi
  unsigned __int8 CurrentIrql; // bl
  char *v10; // r14
  unsigned __int64 v11; // r12
  char *v12; // r13
  char *v13; // rbx
  _DWORD *v14; // rcx
  char v15; // dl
  __int16 v16; // ax
  __int64 v17; // r8
  char *v18; // rsi
  int v19; // ebx
  char *v20; // rsi
  int v21; // r8d
  unsigned int v22; // r14d
  char *v23; // rbx
  _DWORD **v24; // rax
  char **v25; // rax
  __int64 v26; // rcx
  int v27; // ebx
  char StateEvent; // si
  char v29; // di
  char v30; // bl
  LONG v31; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v33; // [rsp+48h] [rbp-38h]
  PVOID v34; // [rsp+50h] [rbp-30h]
  unsigned __int64 v35; // [rsp+58h] [rbp-28h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+60h] [rbp-20h] BYREF

  v34 = SystemArgument1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = (unsigned int)SystemArgument2;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( (_WORD)SystemArgument1 )
  {
    v5 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    *((_DWORD *)pRemoteEndpointTable + 3) &= -(*((_DWORD *)pRemoteEndpointTable + 3) < *(_DWORD *)pRemoteEndpointTable);
    v4 = *((_DWORD *)pRemoteEndpointTable + 3);
    v5 = *(_DWORD *)pRemoteEndpointTable;
  }
  v33 = v5;
  v35 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( v4 >= v5 )
  {
    v15 = 0;
LABEL_13:
    v16 = (__int16)v34;
LABEL_14:
    if ( !v16 )
      goto LABEL_57;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v6 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = v4 & v6;
    v8 = (unsigned __int64)(v4 & v6) << 7;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64), &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v26 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v26 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v26 = 4;
    }
    v10 = (char *)pRemoteEndpointTable;
    if ( v6 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v10[v8 + 64], &LockState);
        v27 = *((_DWORD *)pRemoteEndpointTable + 2);
        v7 = v4 & v27;
        v8 = (unsigned __int64)(v4 & v27) << 7;
        WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64), &LockState);
        v10 = (char *)pRemoteEndpointTable;
      }
      while ( v27 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v11 = (unsigned __int64)v7 << 7;
    v12 = &v10[v11 + 112];
    v13 = *(char **)v12;
    if ( *(char **)v12 == v12 )
    {
      if ( gWfpPerProContext )
      {
        v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v14 == 4 )
          *v14 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v10[v11 + 64], &LockState);
      goto LABEL_11;
    }
    do
    {
      v17 = _InterlockedExchange64((volatile __int64 *)v13 + 4, *((_QWORD *)v13 + 4));
      v18 = *(char **)v13;
      if ( (unsigned int)((v35 - v17) / 0x3E8) >= *((_DWORD *)v13 + 5)
                                                / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v25 = (char **)*((_QWORD *)v13 + 1);
        if ( *((char **)v18 + 1) != v13 || *v25 != v13 )
          __fastfail(3u);
        *v25 = v18;
        *((_QWORD *)v18 + 1) = v25;
        WfpAleDeleteRemoteEndpointLru(v13 - 8);
      }
      v13 = v18;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v18 != v12 );
    v19 = -1;
    *(_QWORD *)((char *)pRemoteEndpointTable + v11 + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v20 = (char *)pRemoteEndpointTable + v11;
    v21 = *(_DWORD *)((char *)pRemoteEndpointTable + v11 + 80);
    v22 = *(_DWORD *)((char *)pRemoteEndpointTable + v11 + 92);
    if ( v22 > 600 * v21 / 0x64u )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 72)) )
          break;
        --v19;
        if ( v22 <= 600 * *((_DWORD *)v20 + 20) / 0x64u )
          break;
      }
      while ( v19 );
    }
    else if ( v22 < 25 * v21 / 0x64u )
    {
      do
      {
        if ( !v21 )
          break;
        if ( !RtlContractHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 72)) )
          break;
        v21 = *((_DWORD *)v20 + 20);
        --v19;
        if ( v22 >= 25 * v21 / 0x64u )
          break;
      }
      while ( v19 );
    }
    v23 = (char *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v24 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v24 == 4 )
        **v24 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v23[v11 + 64], &LockState);
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
LABEL_12:
      v15 = 0;
      goto LABEL_13;
    }
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
LABEL_11:
    if ( ++v4 >= v33 )
      goto LABEL_12;
  }
  v16 = (__int16)v34;
  if ( (_WORD)v34 )
    goto LABEL_16;
  if ( v7 < v33 )
  {
    v15 = 1;
    goto LABEL_14;
  }
  v15 = 0;
LABEL_57:
  *((_DWORD *)pRemoteEndpointTable + 3) = v4 + 1;
LABEL_15:
  if ( v15 )
  {
    if ( (byte_1C0206DA9 & 0x20) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v29 = KeReadStateEvent(LowMemoryEvent);
      v30 = KeReadStateEvent(HighNonPagedPoolEvent);
      v31 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v31,
        v30,
        v29,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
  }
  else
  {
LABEL_16:
    LruCleanupDpcQueued = 0;
  }
}
