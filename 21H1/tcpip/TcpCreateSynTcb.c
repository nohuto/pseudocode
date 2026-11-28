/*
 * XREFs of TcpCreateSynTcb @ 0x1C0110274
 * Callers:
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 * Callees:
 *     InetTryToAcquireWeakReferencePort @ 0x1C000A5CC (InetTryToAcquireWeakReferencePort.c)
 *     TcpipTraceActivityIDStart @ 0x1C0020598 (TcpipTraceActivityIDStart.c)
 *     TcpipEvaluateTlFilter @ 0x1C005B754 (TcpipEvaluateTlFilter.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     TcpValidateSynOptions @ 0x1C007C1E8 (TcpValidateSynOptions.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     RngGetBufferRngPool @ 0x1C007DF84 (RngGetBufferRngPool.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B60 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012DC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C010FB14 (TcpApplySynOptionsToSynTcb.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B3630 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

PSLIST_ENTRY __fastcall TcpCreateSynTcb(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
        const void *a8,
        int a9,
        __int64 a10)
{
  int LockArray_high; // eax
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdi
  PSLIST_ENTRY v20; // rbx
  unsigned int v22; // r10d
  char v23; // al
  char v24; // cl
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // rax
  __int16 *v28; // r12
  __int64 v29; // r9
  unsigned int v30; // eax
  __int64 *CompartmentContext; // rax
  unsigned __int8 v32; // al
  int v33; // r14d
  char v34; // di
  __int16 v35; // cx
  char v36; // cl
  __int64 v37; // [rsp+20h] [rbp-A9h]
  __int64 v38; // [rsp+28h] [rbp-A1h]
  _OWORD v40[2]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v41; // [rsp+70h] [rbp-59h]
  __int64 v42; // [rsp+78h] [rbp-51h] BYREF
  __int128 v43; // [rsp+80h] [rbp-49h]
  __int64 v44; // [rsp+90h] [rbp-39h]
  __int128 v45; // [rsp+98h] [rbp-31h]
  GUID v46; // [rsp+A8h] [rbp-21h] BYREF
  unsigned __int128 v47; // [rsp+B8h] [rbp-11h] BYREF

  v41 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = *(_DWORD *)SynTcbPool;
  memset(v40, 0, sizeof(v40));
  v15 = LockArray_high + 1;
  v16 = v14 - 1;
  if ( v15 < v14 )
    v16 = v15;
  v17 = v16;
  v18 = *((_QWORD *)SynTcbPool + 4);
  v19 = *(_QWORD *)(v18 + 8 * v17);
  if ( !*(_BYTE *)(v19 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(v18 + 8 * v17));
  ++*(_DWORD *)(v19 + 20);
  v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v19);
  if ( !v20 )
  {
    ++*(_DWORD *)(v19 + 24);
    v20 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v19 + 48))(
                          *(unsigned int *)(v19 + 36),
                          *(unsigned int *)(v19 + 44),
                          *(unsigned int *)(v19 + 40),
                          v19);
  }
  if ( !v20 )
    return 0LL;
  TcpipTraceActivityIDStart((__int64)v20);
  memset(v20, 0, 0xC8uLL);
  BYTE3(v20[8].Next) |= 4u;
  KeInitializeSpinLock((PKSPIN_LOCK)v20);
  *((_QWORD *)&v20[4].Next + 1) = a2;
  *((_DWORD *)&v20->Next + 2) = 1;
  CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
  v23 = BYTE2(v20[8].Next);
  v24 = v23 & 0xF7;
  v25 = v23 | 8;
  if ( *(_QWORD *)(a1 + 40) != a2 )
    v24 = v25;
  *((_QWORD *)&v20[5].Next + 1) = a1;
  BYTE2(v20[8].Next) = v24;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 24), v22);
  v26 = *((_QWORD *)&v20[4].Next + 1);
  v20[5].Next = a7;
  v43 = 0LL;
  v44 = (__int64)a7;
  v42 = *(_QWORD *)(v26 + 40);
  v27 = *(_QWORD *)(v26 + 48);
  v45 = 0LL;
  (*(void (__fastcall **)(__int64 *))(v27 + 144))(&v42);
  memmove(&v20[6].Next + 1, a8, *(unsigned __int16 *)(*((_QWORD *)&v20[4].Next + 1) + 72LL));
  v28 = (__int16 *)&v20[7].Next + 6;
  v29 = (__int64)&v20[7].Next + 14;
  *((_DWORD *)&v20[7].Next + 2) = a9;
  *((_WORD *)&v20[7].Next + 6) = a5;
  *((_QWORD *)&v20[3].Next + 1) = a4;
  *((_WORD *)&v20[7].Next + 7) = a6;
  v20[2].Next = a3;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)&v20[4].Next + 1) + 24LL) == 23 )
  {
    RngGetBufferRngPool(
      (__int64)PartitionTable + 192 * ((unsigned __int64)a3 % (unsigned __int16)PartitionCount) + 80,
      (unsigned __int64)a3 % (unsigned __int16)PartitionCount,
      (__int64)&v20[9].Next + 12);
    v29 = (__int64)&v20[7].Next + 14;
  }
  LOBYTE(v20[8].Next) = 2;
  v30 = *(_DWORD *)(a10 + 4);
  BYTE3(v20[8].Next) |= 2u;
  *((_DWORD *)&v20[8].Next + 2) = _byteswap_ulong(v30) + 1;
  WORD2(v20[10].Next) = *(_WORD *)(a2 + 208);
  BYTE6(v20[10].Next) = *(_BYTE *)(a1 + 261);
  *((_DWORD *)&v20[10].Next + 2) ^= (*((_DWORD *)&v20[10].Next + 2) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
  if ( dword_1C01FECA4 )
    BYTE3(v20[8].Next) ^= (BYTE3(v20[8].Next) ^ (4
                                               * TcpipEvaluateTlFilter(
                                                   *(_WORD *)(*((_QWORD *)&v20[4].Next + 1) + 24LL),
                                                   ***((_DWORD ***)&v20[5].Next->Next + 1),
                                                   (__int64)v20[5].Next[1].Next->Next,
                                                   (__int64)(&v20[6].Next + 1),
                                                   (__int64)&v20[7].Next + 12,
                                                   v29,
                                                   *(PEPROCESS *)(*((_QWORD *)&v20[5].Next + 1) + 48LL)))) & 4;
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    (KSPIN_LOCK *)TcpCompartmentSet,
                                    **(_DWORD **)(*((_QWORD *)&v20[5].Next + 1) + 88LL));
  v32 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v28);
  v33 = v32;
  if ( !v32 )
    MicrosoftTelemetryAssertTriggeredMsgKM("SYN_TCB failed to acquire weak port reference");
  v34 = 0x80;
  if ( dword_1C01FECA4 == 1 )
  {
    if ( TcpipTraceFiltersExist && (BYTE3(v20[8].Next) & 4) == 0
      || (byte_1C0206C45 & 0x80) == 0
      || (v35 = *v28,
          *(_QWORD *)v46.Data4 = 0LL,
          LODWORD(v38) = v33,
          LOWORD(v37) = __ROR2__(v35, 8),
          *(_QWORD *)&v46.Data1 = v20,
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACQUIRE_WEAKREF_PORT,
            &v46,
            v20,
            v37,
            v38,
            a1),
          dword_1C01FECA4 == 1) )
    {
      if ( (!TcpipTraceFiltersExist || (BYTE3(v20[8].Next) & 4) != 0) && (byte_1C0206C46 & 8) != 0 )
      {
        LODWORD(v37) = (int)(*((_DWORD *)&v20[10].Next + 2) << 8) >> 8;
        v47 = (unsigned __int64)v20;
        McTemplateK0pqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)L"Initializing Template SYNTCB",
          (const GUID *)&v47,
          v20,
          v37,
          L"Initializing Template SYNTCB");
      }
    }
  }
  v36 = BYTE2(v20[8].Next) & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
  BYTE2(v20[8].Next) = v36;
  if ( v36 >= 0 || (*(_BYTE *)(a10 + 13) & 0xC0) != 0xC0 )
    v34 = 0;
  BYTE2(v20[8].Next) = v34 | v36 & 0x7F;
  TcpValidateSynOptions(a10, v40);
  TcpApplySynOptionsToSynTcb((__int64)v20, (__int64 *)v40);
  return v20;
}
