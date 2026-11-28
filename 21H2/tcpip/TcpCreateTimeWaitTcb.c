/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C0020794
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpAcceptFin @ 0x1C0020604 (TcpAcceptFin.c)
 *     TcpFinAcknowledged @ 0x1C0114A24 (TcpFinAcknowledged.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C001CC64 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv4AddressScope @ 0x1C00206E0 (Ipv4AddressScope.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0020E10 (TcpStartTimerTimeWaitTcb.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0020FC8 (InetTryToAcquireWeakReferencePort.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0021084 (WfpAleEndpointDeactivationHandler.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A6E68 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1C0103F94 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C0104DE0 (TcpRemoveTcb.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpCreateTimeWaitTcb(unsigned __int64 a1, int a2)
{
  int v3; // eax
  int v4; // r9d
  ULONG_PTR v5; // r12
  ULONG_PTR v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int *v19; // r15
  const IN6_ADDR *v20; // rcx
  unsigned int v21; // esi
  __int64 v22; // rax
  SCOPE_LEVEL v23; // eax
  __int64 v24; // rdx
  __int16 v25; // ax
  PVOID v26; // rsi
  unsigned int v27; // r14d
  __int64 v28; // r14
  __int64 CompartmentUnderLock; // rax
  __int64 v30; // r8
  __int16 v31; // r15
  PRTL_DYNAMIC_HASH_TABLE *v32; // rsi
  PKSPIN_LOCK v33; // r14
  PKSPIN_LOCK v34; // r14
  __int64 v35; // rdx
  __int16 v36; // r15
  PRTL_DYNAMIC_HASH_TABLE *v37; // rsi
  PKSPIN_LOCK v38; // r14
  PKSPIN_LOCK v39; // r14
  __int64 v40; // rdx
  int v41; // [rsp+28h] [rbp-E0h]
  __int64 v42; // [rsp+30h] [rbp-D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h]
  _QWORD v45[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h] BYREF
  __int128 v47; // [rsp+88h] [rbp-80h]
  __int64 v48; // [rsp+98h] [rbp-70h]
  __int128 v49; // [rsp+A0h] [rbp-68h]
  __int128 v50; // [rsp+B0h] [rbp-58h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  __int128 v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D8h] [rbp-30h]
  __int128 v54; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v55; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v56[2]; // [rsp+100h] [rbp-8h] BYREF

  v44 = 0LL;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v54 = 0LL;
    if ( (byte_1C0207DE1 & 4) != 0 )
    {
      v3 = *(_DWORD *)(a1 + 128);
      v4 = *(_DWORD *)(a1 + 108);
      v54 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)&v54,
        v4,
        10,
        v3,
        a1);
    }
  }
  *(_DWORD *)(a1 + 108) = 10;
  *(_DWORD *)(a1 + 1052) = 0;
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v55 = 0LL;
    if ( byte_1C0207DE1 < 0 )
    {
      LODWORD(v42) = 0;
      v55 = a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)&v55,
        a1,
        0,
        v42);
    }
  }
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 80);
  v8 = FsbAllocate(TimeWaitTcbPool);
  if ( v8 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v56[1] = 0LL;
      v56[0] = v8;
      v41 = 4;
      EtwEx_tidActivityInfo(v7, &ActivityStart, v56);
    }
    memset((void *)v8, 0, 0x98uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 56));
    *(_DWORD *)(v8 + 64) = 1;
    *(_BYTE *)(v8 + 68) ^= (*(_BYTE *)(v8 + 68) ^ (*(_WORD *)(a1 + 690) >> 9)) & 1;
    v10 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(v8 + 48) = v10;
    v11 = *(_QWORD *)(v10 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v11
                                      + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
    v12 = *(_QWORD *)(v8 + 48);
    v13 = *(_QWORD *)(a1 + 984);
    *(_QWORD *)(v8 + 120) = v13;
    v45[2] = 0LL;
    v45[0] = *(_QWORD *)(v12 + 40);
    v14 = *(_QWORD *)(v12 + 48);
    v45[1] = v13;
    (*(void (__fastcall **)(_QWORD *))(v14 + 216))(v45);
    v15 = *(__int64 **)(a1 + 24);
    v47 = 0LL;
    v16 = *v15;
    *(_QWORD *)(v8 + 80) = *v15;
    v17 = *(_QWORD *)(a1 + 16);
    v49 = 0LL;
    v48 = v16;
    v46 = *(_QWORD *)(v17 + 40);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v17 + 48) + 144LL))(&v46);
    memmove(
      (void *)(v8 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v19 = (int *)(v8 + 108);
    v20 = (const IN6_ADDR *)(v8 + 88);
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    v22 = *(_QWORD *)(v8 + 48);
    *(_DWORD *)(v8 + 108) = v21;
    if ( *(_WORD *)(v22 + 24) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(v20, v8 + 108, v18);
    }
    else
    {
      v23 = Ipv4AddressScope(v20->u.Byte);
      if ( *(_BYTE *)(v8 + 88) == 127 || v23 == ScopeLevelGlobal )
      {
        *v19 = 0;
        v21 = 0;
      }
      if ( v21 >> 28 == v23 )
        *v19 = v21 & 0xFFFFFFF;
    }
    v24 = *(unsigned __int16 *)(a1 + 112);
    *(_WORD *)(v8 + 74) = v24;
    *(_WORD *)(v8 + 76) = *(_WORD *)(a1 + 114);
    *(_DWORD *)(v8 + 104) = *(_DWORD *)(a1 + 332);
    *(_QWORD *)(v8 + 16) = v5;
    *(_BYTE *)(v8 + 69) = 1;
    *(_DWORD *)(v8 + 112) = *(_DWORD *)(a1 + 408);
    *(_DWORD *)(v8 + 116) = *(_DWORD *)(a1 + 128);
    v25 = *(_WORD *)(a1 + 122);
    if ( (v25 & 0x2000) != 0 )
    {
      *(_WORD *)(a1 + 122) = v25 & 0xDFFF;
      *(_BYTE *)(v8 + 68) |= 2u;
    }
    else
    {
      v26 = TcpCompartmentSet;
      v27 = **(_DWORD **)(v8 + 120);
      if ( v27 == 1 )
      {
        v28 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v26, v27, 0LL);
        LOBYTE(v30) = 0;
        v28 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v26, 0LL, v30);
        v24 = *(unsigned __int16 *)(v8 + 74);
      }
      *(_BYTE *)(v8 + 70) = InetTryToAcquireWeakReferencePort(**(_QWORD **)(v28 + 32), v24);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 56));
    v31 = PartitionCount;
    v32 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v5 % (unsigned __int16)PartitionCount));
    v33 = (PKSPIN_LOCK)*v32;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(
      (PKSPIN_LOCK)&(*v32)->Flags,
      (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v33 + 2) )
      ;
    while ( v31 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      v31 = PartitionCount;
      v32 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v5 % (unsigned __int16)PartitionCount));
      v34 = (PKSPIN_LOCK)*v32;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(
        (PKSPIN_LOCK)&(*v32)->Flags,
        (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      while ( *((_DWORD *)v34 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v50 = 0LL;
    v51 = 0LL;
    RtlRemoveEntryHashTable(v32[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 692) & 0x10) != 0 )
    {
      LOBYTE(v35) = (*(_DWORD *)(a1 + 692) & 0x20) != 0;
      TcpDropSynRcvdFromPartition(v32, v35, (*(_WORD *)(a1 + 122) & 0x1000) != 0);
    }
    if ( *(_QWORD *)(a1 + 760) )
      WfpAleEndpointDeactivationHandler(a1, 3LL);
    RtlInsertEntryHashTable(v32[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, v5, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v36 = PartitionCount;
    v37 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount));
    v38 = (PKSPIN_LOCK)*v37;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(
      (PKSPIN_LOCK)&(*v37)->Flags,
      (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v38 + 2) )
      ;
    while ( v36 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      v36 = PartitionCount;
      v37 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount));
      v39 = (PKSPIN_LOCK)*v37;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(
        (PKSPIN_LOCK)&(*v37)->Flags,
        (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      while ( *((_DWORD *)v39 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v52 = 0LL;
    v53 = 0LL;
    RtlRemoveEntryHashTable(v37[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v37[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 24), v6, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    RtlInitializeTimerWheelEntry(0LL, v8 + 128, 0LL, 0LL, v41);
    TcpStartTimerTimeWaitTcb(v8, v40, *(unsigned int *)(*(_QWORD *)(v8 + 48) + 172LL));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0LL);
    LOBYTE(v9) = 1;
    TcpRemoveTcb(a1, 0LL, v9);
  }
}
