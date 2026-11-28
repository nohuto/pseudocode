/*
 * XREFs of TcpSelectWildcardPort @ 0x1C01043F0
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0100A6C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0025A8C (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C0025AEC (TcpComputeHashKey.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00879A0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C00EEE80 (InetInspectAcquirePort.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FC628 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0101EB8 (TcpFindConnectionTuple.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C0102770 (TcpInitializeWildcardPortSearch.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int64 a7)
{
  unsigned int v10; // r12d
  int LockArray_high; // eax
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  PSLIST_ENTRY v18; // rsi
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdi
  unsigned int v24; // ebx
  unsigned __int16 v25; // r14
  unsigned __int16 v26; // r9
  __int128 *v27; // r8
  __int64 v28; // rdx
  __int16 v29; // r13
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  ULONG_PTR v32; // rdi
  unsigned __int16 v33; // r13
  int v34; // eax
  ULONG_PTR v35; // rcx
  ADDRESS_FAMILY v36; // cx
  UCHAR v37; // al
  int v38; // r8d
  __int64 v39; // r9
  __int64 v40; // r10
  unsigned int v41; // r8d
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v47; // [rsp+20h] [rbp-B1h]
  __int64 v48; // [rsp+30h] [rbp-A1h]
  __int64 NewIrql; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int16 v50; // [rsp+58h] [rbp-79h]
  int v51; // [rsp+5Ch] [rbp-75h] BYREF
  unsigned __int16 v52; // [rsp+60h] [rbp-71h]
  unsigned int v53; // [rsp+64h] [rbp-6Dh] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-69h]
  __int128 *v55; // [rsp+70h] [rbp-61h]
  __int64 v56; // [rsp+78h] [rbp-59h]
  __int64 v57; // [rsp+80h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-31h]
  _WORD *v60; // [rsp+A8h] [rbp-29h]
  GUID v61; // [rsp+B0h] [rbp-21h] BYREF

  v59 = a5;
  v60 = a6;
  v10 = -1073741303;
  v55 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v56 = a1;
  v57 = a4;
  v50 = a3;
  v12 = LockArray_high + 1;
  WORD1(NewIrql) = 0;
  v13 = *(_DWORD *)TcpConnectionTuplePool;
  v51 = 0;
  v14 = v13 - 1;
  if ( v12 < v13 )
    v14 = v12;
  v15 = v14;
  v16 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v17 = *(_QWORD *)(v16 + 8 * v15);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v16 + 8 * v15));
  ++*(_DWORD *)(v17 + 20);
  v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
  if ( !v18 )
  {
    v19 = *(unsigned int *)(v17 + 44);
    v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48);
    v21 = *(unsigned int *)(v17 + 40);
    v22 = *(unsigned int *)(v17 + 36);
    ++*(_DWORD *)(v17 + 24);
    v18 = (PSLIST_ENTRY)v20(v22, v19, v21, v17);
    if ( !v18 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v18[3].Next + 4, v55, 0, a3);
  v53 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a7 + 984))
                  + 148LL);
  v52 = __ROR2__(v53, 8);
  v23 = v57;
  v24 = HIWORD(v53);
  v25 = TcpInitializeWildcardPortSearch(a1, (__int64)v55, a3, v57, (unsigned __int16 *)&v53);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v23 + 24),
    (__int64)(&v18[1].Next + 1),
    **(__int128 ***)(a1 + 16),
    0,
    __ROR2__(v25, 8));
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  if ( (_WORD)v24 )
  {
    while ( 1 )
    {
      if ( HIWORD(v51) >= 3u )
        goto LABEL_29;
      v26 = v50;
      v27 = v55;
      v28 = v56;
      v29 = __ROR2__(v25, 8);
      *((_WORD *)&v18[1].Next + 5) = v29;
      Signature = (unsigned int)TcpComputeHashKey(v23, v28, (__int64)v27, v26, v29, 1);
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(Signature);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int16 *)v18, Signature);
      _InterlockedDecrement((volatile signed __int32 *)*LockPartitionAtDpcLevel + 2);
      if ( ConnectionTuple )
        goto LABEL_13;
      v32 = Signature;
      Signature = (ULONG_PTR)TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      if ( TcpFindConnectionTuple(Signature, (__int16 *)v18, v32) )
        break;
      if ( !v59 )
        goto LABEL_23;
      WORD2(NewIrql) = 0;
      v34 = InetInspectAcquirePort(
              0LL,
              (unsigned __int16 *)&v53,
              v59,
              v56,
              v29,
              (unsigned __int16 *)&v51,
              (unsigned __int16 *)&NewIrql + 2);
      if ( v34 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_29;
      }
      if ( v34 != 3 )
      {
LABEL_23:
        v35 = Signature;
        *(_WORD *)(a7 + 114) = v50;
        *(_WORD *)(a7 + 112) = v29;
        *(_WORD *)(a7 + 122) |= 0x2000u;
        *(_QWORD *)(a7 + 56) = v32;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v35 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v18, v32, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01FED64 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a7 + 690) & 0x200) != 0)
          && (byte_1C0206DA8 & 0x10) != 0 )
        {
          *(_QWORD *)v61.Data4 = 0LL;
          v36 = WORD2(v18[3].Next);
          *(_QWORD *)&v61.Data1 = a7;
          SOCKADDR_SIZE(v36);
          v37 = SOCKADDR_SIZE(*((_WORD *)&v18[1].Next + 4));
          LODWORD(v48) = v38;
          LODWORD(v47) = v37;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v61,
            a7,
            v47,
            v40,
            v48,
            v39,
            0,
            0,
            NewIrql);
        }
        v10 = 0;
        *v60 = v29;
        goto LABEL_29;
      }
      v25 = __ROR2__(WORD2(NewIrql), 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v33 = WORD1(NewIrql);
LABEL_16:
      if ( v33 >= (unsigned __int16)v24 )
        goto LABEL_29;
      v23 = v57;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
    ++v25;
    v33 = ++WORD1(NewIrql);
    if ( v25 >= v52 + v24 || v25 < v52 )
    {
      ++HIWORD(v51);
      v25 = v52;
    }
    goto LABEL_16;
  }
LABEL_29:
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    v41 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v42 = *(_DWORD *)TcpConnectionTuplePool - 1;
    if ( v41 < *(_DWORD *)TcpConnectionTuplePool )
      v42 = v41;
    v43 = v42;
    v44 = *((_QWORD *)TcpConnectionTuplePool + 4);
    v45 = *(_QWORD *)(v44 + 8 * v43);
    if ( !*(_BYTE *)(v45 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v44 + 8 * v43));
    ++*(_DWORD *)(v45 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v45) < *(_WORD *)(v45 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v45, v18);
    }
    else
    {
      ++*(_DWORD *)(v45 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v45 + 56))(v18, v45);
    }
  }
  return v10;
}
