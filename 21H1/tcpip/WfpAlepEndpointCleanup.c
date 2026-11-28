/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C0003480
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C00470E0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0003A10 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C0003AD8 (WfpAlepFreePeerInformation.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C012061C (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C0127AB4 (TlShimPurgeLayerCache.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C012F8F0 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DD34 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183A98 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock, __int64 a2, KSPIN_LOCK a3)
{
  KSPIN_LOCK v4; // rcx
  KSPIN_LOCK v5; // rcx
  KSPIN_LOCK v6; // rdx
  __int64 v7; // rsi
  char *v8; // rdi
  int v9; // edx
  _DWORD *v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v11; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  KSPIN_LOCK v14; // rax
  KSPIN_LOCK v15; // rcx
  char v16; // r9
  unsigned __int32 v17; // ecx
  KSPIN_LOCK v18; // rax
  char v19; // r9
  unsigned __int32 v20; // ecx
  KSPIN_LOCK v21; // rax
  char v22; // r9
  unsigned __int32 v23; // ecx
  volatile signed __int32 *v24; // rax
  KSPIN_LOCK v25; // rcx
  _SLIST_ENTRY *v26; // rcx
  void *v27; // rcx
  _QWORD *v28; // rdi
  int v29; // ecx
  KSPIN_LOCK v30; // rcx
  KSPIN_LOCK v31; // rcx
  unsigned int v32; // r8d
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdi
  void *v37; // rcx
  _SLIST_ENTRY *v38; // rbp
  unsigned int v39; // r8d
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rsi
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v46; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v47; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v48; // [rsp+80h] [rbp+8h]

  v4 = SpinLock[91];
  memset(&v43, 0, sizeof(v43));
  if ( v4 )
    NetioNrtDereferenceRecord(v4, a2, a3);
  v5 = SpinLock[92];
  if ( v5 )
  {
    WfpAleDecrementWaitRef(v5 + 104);
    SpinLock[92] = 0LL;
  }
  if ( SpinLock[79] )
    WfpAlepNotifyEndpointDeletion(SpinLock);
  v6 = SpinLock[68];
  if ( v6 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = 384LL * ((unsigned int)v6 & (*(_DWORD *)endpointHandleTable - 1));
    v8 = (char *)endpointHandleTable + v7;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v7 + 64), &LockHandle);
    v9 = 0;
    if ( *((int *)v8 + 18) >= 0 )
    {
      v10 = v8 + 128;
      do
      {
        while ( *v10 )
          ;
        ++v9;
        v10 += 16;
      }
      while ( v9 <= *((_DWORD *)v8 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v7 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65),
      0LL);
    v11 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v7 + 384);
    TableSize = v11->TableSize;
    NumEntries = v11->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v11) && NumEntries > 3 * v11->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v11) && NumEntries < v11->TableSize )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v14 = SpinLock[62];
  if ( v14 )
  {
    v15 = SpinLock[63];
    if ( v15 )
    {
      WfpAleDecrementWaitRef(v15 + 16);
      v14 = SpinLock[62];
    }
    if ( v14 )
    {
      v46 = (volatile signed __int32 *)(v14 + 16);
      v16 = *(_BYTE *)(v14 + 20);
      do
      {
        v6 = *(unsigned int *)v46;
        v17 = *v46 & 3 | (4 * ((unsigned __int32)*v46 >> 2) - 4);
        if ( v16 && v17 < 4 )
          v17 |= 2u;
        a3 = v14 + 16;
      }
      while ( (_DWORD)v6 != _InterlockedCompareExchange(v46, v17, v6) );
      if ( v17 < 4 && (v17 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v14 + 32))(*(_QWORD *)(v14 + 24));
    }
    v18 = SpinLock[61];
    if ( v18 )
    {
      v47 = (volatile signed __int32 *)(v18 + 72);
      v19 = *(_BYTE *)(v18 + 76);
      do
      {
        v6 = *(unsigned int *)v47;
        v20 = *v47 & 3 | (4 * ((unsigned __int32)*v47 >> 2) - 4);
        if ( v19 && v20 < 4 )
          v20 |= 2u;
        a3 = v18 + 72;
      }
      while ( (_DWORD)v6 != _InterlockedCompareExchange(v47, v20, v6) );
      if ( v20 < 4 && (v20 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v18 + 88))(*(_QWORD *)(v18 + 80));
    }
  }
  v21 = SpinLock[69];
  if ( v21 )
  {
    v48 = (volatile signed __int32 *)(v21 + 104);
    v22 = *(_BYTE *)(v21 + 108);
    do
    {
      v6 = *(unsigned int *)v48;
      v23 = *v48 & 3 | (4 * ((unsigned __int32)*v48 >> 2) - 4);
      if ( v22 && v23 < 4 )
        v23 |= 2u;
      a3 = v21 + 104;
    }
    while ( (_DWORD)v6 != _InterlockedCompareExchange(v48, v23, v6) );
    if ( v23 < 4 && ((v23 & 1) == 0 || (v23 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v21 + 120))(*(_QWORD *)(v21 + 112));
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    if ( (SpinLock[21] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( SpinLock[17] )
      IpSecAleDestroyExtensibleContext(SpinLock + 17, v6, a3);
    v24 = (volatile signed __int32 *)SpinLock[32];
    if ( v24 )
      _InterlockedDecrement(v24);
    if ( SpinLock[27] )
    {
      memset(&v45, 0, sizeof(v45));
      KeAcquireInStackQueuedSpinLock(SpinLock, &v45);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      WfpAlepFreePeerTokenInformation(SpinLock + 27);
      KeReleaseInStackQueuedSpinLock(&v45);
    }
    v25 = SpinLock[28];
    if ( v25 && _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v25);
    if ( !SpinLock[40] && (SpinLock[4] & 0x100000) == 0 && (SpinLock[37] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[60]);
      SpinLock[60] = 0LL;
    }
  }
  v26 = (_SLIST_ENTRY *)SpinLock[16];
  if ( v26 )
    WfpAleDereferenceSecureSocketPolicy(v26);
  v27 = (void *)SpinLock[89];
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
    SpinLock[89] = 0LL;
  }
  v28 = (_QWORD *)SpinLock[35];
  while ( v28 )
  {
    v38 = (_SLIST_ENTRY *)(v28 - 1);
    v28 = (_QWORD *)*v28;
    v39 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v40 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v41 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v39 < *(_DWORD *)gEdgeIFPPLookasideList )
      v41 = v39;
    v42 = *(_QWORD *)(v40 + 8 * v41);
    if ( !*(_BYTE *)(v42 + 112) )
      PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v40 + 8 * v41));
    ++*(_DWORD *)(v42 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v42) < *(_WORD *)(v42 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v42, v38);
    }
    else
    {
      ++*(_DWORD *)(v42 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v42 + 56))(v38, v42);
    }
  }
  v29 = *((_DWORD *)SpinLock + 6);
  if ( (v29 != 6 || (SpinLock[4] & 0x10) != 0) && SpinLock[87] )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &v43);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87]);
    KeReleaseInStackQueuedSpinLock(&v43);
    v29 = *((_DWORD *)SpinLock + 6);
  }
  if ( v29 == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    v30 = SpinLock[54];
    if ( v30 )
      AleRedirectRecordDereference(v30, v6, a3);
  }
  v31 = SpinLock[60];
  if ( v31 && (*((_DWORD *)SpinLock + 9) & 0x10) != 0 )
    IppDereferenceLocalAddress(v31);
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  if ( *((_DWORD *)SpinLock + 6) != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &v43);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v37 = (void *)SpinLock[70];
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
      SpinLock[70] = 0xBADBADFABADBADFAuLL;
    }
    KeReleaseInStackQueuedSpinLock(&v43);
  }
  v32 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v33 = *((_QWORD *)endpointPPLookasideList + 4);
  v34 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v32 < *(_DWORD *)endpointPPLookasideList )
    v34 = v32;
  v35 = *(_QWORD *)(v33 + 8 * v34);
  if ( !*(_BYTE *)(v35 + 112) )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, *(_QWORD *)(v33 + 8 * v34));
  ++*(_DWORD *)(v35 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v35) < *(_WORD *)(v35 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v35, (PSLIST_ENTRY)SpinLock);
  ++*(_DWORD *)(v35 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PKSPIN_LOCK, __int64))(v35 + 56))(SpinLock, v35);
}
