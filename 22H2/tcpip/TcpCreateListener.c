/*
 * XREFs of TcpCreateListener @ 0x1C0047C94
 * Callers:
 *     TcpTlProviderListen @ 0x1C0047B70 (TcpTlProviderListen.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C0010EC4 (InetGetProcessTag.c)
 *     InetFindAndReferenceAf @ 0x1C0025004 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStart @ 0x1C0047B88 (TcpipTraceActivityIDStart.c)
 *     InetInitializeSs @ 0x1C0047BC4 (InetInitializeSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     InetGetClientProcess @ 0x1C0087C70 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C0095DDC (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C00995FC (TcpCloseListener.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EDEB4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C0109340 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C0118E60 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rdi
  char v6; // bp
  __int64 v7; // r13
  PVOID PoolWithTag; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  void *v16; // rcx
  void *v17; // rbx
  void *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rdx
  ADDRESS_FAMILY **v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  struct _KPROCESS *v27; // rdi
  __int64 v28; // rcx
  char ProcessId; // bl
  UCHAR v30; // al
  char v31; // dl
  void *ClientProcess; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  _WORD *v35; // rax
  UCHAR v36; // al
  const void *v37; // rdx
  _QWORD v38[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 197) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1LL);
LABEL_4:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x148uLL, 0x4C706354u);
    v10 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v7, v9);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x148uLL);
    if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(v10 + 224), 6u, 0) )
    {
      InetDereferenceAf(v7, v11);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      ExFreePoolWithTag((PVOID)v10, 0);
      return 3221225495LL;
    }
    TcpipTraceActivityIDStart(v10);
    KeInitializeSpinLock((PKSPIN_LOCK)(v10 + 8));
    *(_DWORD *)(v10 + 16) = 0;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v10);
    *(_DWORD *)(v10 + 24) = 1;
    *(_QWORD *)(v10 + 40) = v7;
    *(_QWORD *)(v10 + 104) = v7;
    *(_QWORD *)(v10 + 32) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *(_QWORD *)(v10 + 208) = *(_QWORD *)(a2 + 88);
    *(_QWORD *)(v10 + 216) = *(_QWORD *)(a2 + 72);
    if ( v5 )
    {
      v16 = *(void **)(v5 + 32);
      *(_QWORD *)(v10 + 48) = v16;
      ObfReferenceObject(v16);
      *(_QWORD *)(v10 + 72) = *(_QWORD *)(v5 + 64);
      *(_QWORD *)(v10 + 64) = *(_QWORD *)(v5 + 56);
      *(_OWORD *)(v10 + 232) = *(_OWORD *)(v5 + 160);
      *(_OWORD *)(v10 + 248) = *(_OWORD *)(v5 + 176);
      *(_QWORD *)(v10 + 264) = *(_QWORD *)(v5 + 192);
      InetInitializeSs(v10 + 272, *(_QWORD *)(v5 + 24), v5 + 200);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_8;
      v34 = 8LL;
      v33 = v5;
    }
    else
    {
      ClientProcess = *(void **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (void *)InetGetClientProcess(v13, v12, v14, v15);
      *(_QWORD *)(v10 + 48) = ClientProcess;
      ObfReferenceObject(ClientProcess);
      *(_QWORD *)(v10 + 72) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
      KeQuerySystemTimePrecise(v10 + 64);
      TcpInitializeOptions(v7, v10 + 232);
      InetInitializeSs(v10 + 272, 0LL, 0LL);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_8;
      v33 = *(_QWORD *)(a2 + 32);
      if ( !v33 )
        goto LABEL_8;
      v34 = 7LL;
    }
    TcpipEtwTransferActivity(v10, v33, v34);
LABEL_8:
    if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
    {
      v17 = 0LL;
LABEL_11:
      *(_QWORD *)(v10 + 152) = *(_QWORD *)a2;
      *(_QWORD *)(v10 + 160) = *(_QWORD *)(a2 + 8);
      *(_BYTE *)(v10 + 176) = v6;
      *(_QWORD *)(v10 + 168) = v5;
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v18 = *(void **)(a2 + 48);
      *(_QWORD *)(v10 + 184) = v18;
      if ( v18 )
        ObfReferenceObject(v18);
      *(_QWORD *)(v10 + 200) = v17;
      if ( v5 )
        v19 = *(_QWORD *)(v5 + 48);
      else
        v19 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(v10 + 56) = v19;
      v20 = (_QWORD *)(v10 + 144);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v20);
      }
      else
      {
        *v20 = 0LL;
        TcpCreateListenerWorkQueueRoutine(v10 + 144);
      }
      return 259LL;
    }
    v35 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v17 = v35;
    if ( v35 )
    {
      *v35 = **(_WORD **)(a2 + 64);
      v36 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
      memmove(v17, v37, v36);
      goto LABEL_11;
    }
    if ( v5 && !v6 )
      TcpCloseEndpoint((PKSPIN_LOCK)v5);
    TcpCloseListener(v10, 0LL);
    return 3221225495LL;
  }
  v22 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
  if ( v7 )
    goto LABEL_4;
  v27 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v27 )
    v27 = (struct _KPROCESS *)InetGetClientProcess(v24, v23, v25, v26);
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA4 & 4) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 32);
    v38[1] = 0LL;
    v38[0] = v28;
    ProcessId = (unsigned __int8)PsGetProcessId(v27);
    PsGetProcessStartKey(v27);
    v30 = SOCKADDR_SIZE(**v22);
    McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v38,
      0,
      v30,
      (__int64)v22,
      0,
      ProcessId,
      0,
      0,
      v31);
  }
  return 3221266451LL;
}
