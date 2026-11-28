/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C0021140
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A4D10 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0020180 (TcpPartitionUpdateNextExpirationTick.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDD48 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C01035D8 (TcpFindConnectionTuple.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111080 (TcpCleanupTimeWaitTcb.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *Flink; // rax
  __int128 *p_Signature; // r12
  _LIST_ENTRY *v5; // rcx
  ULONG_PTR Signature; // r15
  __int16 v7; // r14
  unsigned __int64 v8; // rdx
  char *v9; // rbx
  PKSPIN_LOCK v10; // rsi
  PKSPIN_LOCK v11; // rsi
  ULONG_PTR v12; // r15
  __int16 v13; // r14
  char *v14; // rsi
  PKSPIN_LOCK v15; // rbx
  PKSPIN_LOCK v16; // rbx
  PSLIST_ENTRY v17; // rax
  __int16 v18; // bx
  __int64 ConnectionTuple; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v20; // r14
  ADDRESS_FAMILY v21; // cx
  ADDRESS_FAMILY *v22; // r10
  UCHAR v23; // al
  int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // r10
  unsigned int v27; // edx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rbx
  int NextExpirationTimerWheelTick; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h]
  _WORD Argument2[2]; // [rsp+78h] [rbp-90h] BYREF
  int Argument2_4; // [rsp+7Ch] [rbp-8Ch]
  __int64 v37; // [rsp+80h] [rbp-88h]
  _LIST_ENTRY *v38; // [rsp+88h] [rbp-80h]
  __int128 *v39; // [rsp+90h] [rbp-78h]
  __int16 v40; // [rsp+98h] [rbp-70h]
  __int16 v41; // [rsp+9Ah] [rbp-6Eh]
  int v42; // [rsp+9Ch] [rbp-6Ch]
  int Blink_high; // [rsp+A0h] [rbp-68h]
  int v44; // [rsp+A4h] [rbp-64h]
  _BYTE v45[80]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v46[2]; // [rsp+108h] [rbp+0h] BYREF

  Blink = Entry[3].Linkage.Blink;
  v37 = 1LL;
  v34 = 0LL;
  Flink = Entry[2].Linkage.Flink;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  Argument2_4 = 11;
  Argument2[1] = 0;
  p_Signature = (__int128 *)&Entry[3].Signature;
  Argument2[0] = Flink[1].Blink;
  v5 = Blink[1].Flink;
  v38 = v5->Flink;
  v40 = WORD1(Entry[3].Linkage.Flink);
  v41 = WORD2(Entry[3].Linkage.Flink);
  v39 = p_Signature;
  v42 = (int)v5->Blink;
  Blink_high = HIDWORD(Entry[4].Linkage.Blink);
  v44 = (int)Blink->Blink->Blink;
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  Signature = Entry[1].Signature;
  v7 = PartitionCount;
  v8 = Signature % (unsigned __int16)PartitionCount;
  BYTE5(Entry[2].Signature) = 0;
  v9 = (char *)PartitionTable + 192 * v8;
  v10 = *(PKSPIN_LOCK *)v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *((_DWORD *)v10 + 2) )
    ;
  while ( v7 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v7 = PartitionCount;
    v9 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
    v11 = *(PKSPIN_LOCK *)v9;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v11 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 2) + 40LL), Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v12 = Entry->Signature;
  v13 = PartitionCount;
  v14 = (char *)PartitionTable + 192 * (v12 % (unsigned __int16)PartitionCount);
  v15 = *(PKSPIN_LOCK *)v14;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *((_DWORD *)v15 + 2) )
    ;
  while ( v13 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v13 = PartitionCount;
    v14 = (char *)PartitionTable + 192 * (v12 % (unsigned __int16)PartitionCount);
    v16 = *(PKSPIN_LOCK *)v14;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v14, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v16 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v14 + 1) + 40LL), Entry, 0LL);
  if ( (Entry[2].Signature & 0x200000000LL) != 0 )
  {
    memset(v45, 0, sizeof(v45));
    v18 = (__int16)Entry[2].Linkage.Flink[1].Blink;
    INETADDR_SETSOCKADDR(v18, (__int64)&v45[52], p_Signature, 0, WORD2(Entry[3].Linkage.Flink));
    INETADDR_SETSOCKADDR(
      v18,
      (__int64)&v45[24],
      (__int128 *)Entry[3].Linkage.Blink[1].Flink->Flink,
      0,
      WORD1(Entry[3].Linkage.Flink));
    ConnectionTuple = TcpFindConnectionTuple(v14, v45, Entry->Signature);
    v20 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (Entry[2].Signature & 0x100000000LL) != 0)
      && (byte_1C0207DE8 & 0x20) != 0 )
    {
      v46[1] = 0LL;
      v21 = *(_WORD *)(ConnectionTuple + 52);
      v46[0] = Entry;
      SOCKADDR_SIZE(v21);
      v23 = SOCKADDR_SIZE(*v22);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
        (unsigned int)v46,
        (_DWORD)Entry,
        v23,
        v26,
        v24,
        v25,
        0,
        0);
    }
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 24), v20, 0LL);
    v27 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v28 = *(_DWORD *)TcpConnectionTuplePool - 1;
    if ( v27 < *(_DWORD *)TcpConnectionTuplePool )
      v28 = v27;
    v29 = v28;
    v30 = *((_QWORD *)TcpConnectionTuplePool + 4);
    v31 = *(_QWORD *)(v30 + 8 * v29);
    if ( !*(_BYTE *)(v31 + 112) )
      PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v30 + 8 * v29));
    ++*(_DWORD *)(v31 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v31) < *(_WORD *)(v31 + 16) )
    {
      v17 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v31, (PSLIST_ENTRY)v20);
    }
    else
    {
      ++*(_DWORD *)(v31 + 32);
      v17 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, __int64))(v31 + 56))(v20, v31);
    }
  }
  LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
  LOBYTE(LockHandle.LockQueue.Next) = 0;
  --HIDWORD(Entry[2].Linkage.Flink[8].Flink[12 * (_QWORD)v17 + 4].Flink);
  RtlCleanupTimerWheelEntry(*((_QWORD *)v14 + 8) + 1592LL, &Entry[5].Linkage.Blink, &LockHandle);
  if ( LOBYTE(LockHandle.LockQueue.Next) )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v14 + 8) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v14 + 8) + 1592LL) )
      RtlSuspendTimerWheel(*((_QWORD *)v14 + 8) + 1592LL);
    TcpPartitionUpdateNextExpirationTick((__int64)v14, NextExpirationTimerWheelTick);
  }
  if ( !LODWORD(Entry[2].Signature) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[2].Signature, 0xFFFFFFFF) == 1 )
    TcpCleanupTimeWaitTcb(Entry);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
}
