/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C0025970
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0067340 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0019618 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     WfpAlepFreePeerInformation @ 0x1C0088970 (WfpAlepFreePeerInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0120308 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C01277D4 (TlShimPurgeLayerCache.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C012F690 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DC98 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C014C7A0 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183BDC (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(KSPIN_LOCK *ListEntry, __int64 a2, _SLIST_ENTRY *a3)
{
  KSPIN_LOCK v4; // rcx
  _SLIST_ENTRY *v5; // rdx
  __int64 v6; // rsi
  char *v7; // rdi
  int v8; // edx
  _DWORD *v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  _SLIST_ENTRY *v13; // rax
  KSPIN_LOCK v14; // rcx
  char v15; // r9
  unsigned __int32 v16; // ecx
  KSPIN_LOCK v17; // rax
  char v18; // r9
  unsigned __int32 v19; // ecx
  KSPIN_LOCK v20; // rcx
  _SLIST_ENTRY *v21; // rax
  _SLIST_ENTRY *v22; // rcx
  char *v23; // rcx
  void *v24; // rcx
  _QWORD *v25; // rsi
  _SLIST_ENTRY *v26; // rbp
  unsigned int v27; // r8d
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdi
  int v31; // ecx
  _SLIST_ENTRY *v32; // rcx
  _SLIST_ENTRY *v33; // rcx
  _SLIST_ENTRY *v34; // rcx
  unsigned int v35; // r8d
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdi
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v43; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v44; // [rsp+80h] [rbp+8h]

  v4 = ListEntry[91];
  memset(&v40, 0, sizeof(v40));
  if ( v4 )
    NetioNrtDereferenceRecord(v4, a2, a3);
  if ( ListEntry[79] )
    WfpAlepNotifyEndpointDeletion(ListEntry);
  v5 = (_SLIST_ENTRY *)ListEntry[68];
  if ( v5 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = 384LL * ((unsigned int)v5 & (*(_DWORD *)endpointHandleTable - 1));
    v7 = (char *)endpointHandleTable + v6;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v6 + 64), &LockHandle);
    v8 = 0;
    if ( *((int *)v7 + 18) >= 0 )
    {
      v9 = v7 + 128;
      do
      {
        while ( *v9 )
          ;
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *((_DWORD *)v7 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v6 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 65),
      0LL);
    v10 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v6 + 384);
    TableSize = v10->TableSize;
    NumEntries = v10->NumEntries;
    if ( NumEntries <= 3 * TableSize )
    {
      if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v10) && NumEntries < v10->TableSize )
          ;
      }
    }
    else
    {
      while ( RtlExpandHashTable(v10) && NumEntries > 3 * v10->TableSize )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v13 = (_SLIST_ENTRY *)ListEntry[62];
  if ( v13 )
  {
    v14 = ListEntry[63];
    if ( v14 )
    {
      WfpAleDecrementWaitRef(v14 + 32);
      v13 = (_SLIST_ENTRY *)ListEntry[62];
    }
    if ( v13 )
    {
      v43 = (volatile signed __int32 *)&v13[2];
      v15 = BYTE4(v13[2].Next);
      do
      {
        v5 = (_SLIST_ENTRY *)*(unsigned int *)v43;
        v16 = *v43 & 3 | (4 * ((unsigned __int32)*v43 >> 2) - 4);
        if ( v15 && v16 < 4 )
          v16 |= 2u;
        a3 = v13 + 2;
      }
      while ( (_DWORD)v5 != _InterlockedCompareExchange(v43, v16, (signed __int32)v5) );
      if ( v16 < 4 && ((v16 & 1) == 0 || (v16 & 2) != 0) )
        ((void (__fastcall *)(_QWORD))v13[3].Next)(*((_QWORD *)&v13[2].Next + 1));
    }
    v17 = ListEntry[61];
    if ( v17 )
    {
      v44 = (volatile signed __int32 *)(v17 + 72);
      v18 = *(_BYTE *)(v17 + 76);
      do
      {
        v5 = (_SLIST_ENTRY *)*(unsigned int *)v44;
        v19 = *v44 & 3 | (4 * ((unsigned __int32)*v44 >> 2) - 4);
        if ( v18 && v19 < 4 )
          v19 |= 2u;
        a3 = (_SLIST_ENTRY *)(v17 + 72);
      }
      while ( (_DWORD)v5 != _InterlockedCompareExchange(v44, v19, (signed __int32)v5) );
      if ( v19 < 4 && ((v19 & 1) == 0 || (v19 & 2) != 0) )
        (*(void (__fastcall **)(_QWORD))(v17 + 88))(*(_QWORD *)(v17 + 80));
    }
  }
  v20 = ListEntry[69];
  if ( v20 )
    WfpAleDecrementWaitRef(v20 + 104);
  if ( *((_DWORD *)ListEntry + 6) == 6 && (ListEntry[4] & 0x10) == 0 )
  {
    if ( (ListEntry[21] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( ListEntry[17] )
      IpSecAleDestroyExtensibleContext(ListEntry + 17, v5, a3);
    v21 = (_SLIST_ENTRY *)ListEntry[32];
    if ( v21 )
      _InterlockedDecrement((volatile signed __int32 *)v21);
    if ( ListEntry[27] )
    {
      memset(&v42, 0, sizeof(v42));
      KeAcquireInStackQueuedSpinLock(ListEntry, &v42);
      while ( *((_DWORD *)ListEntry + 2) )
        ;
      WfpAlepFreePeerTokenInformation(ListEntry + 27);
      KeReleaseInStackQueuedSpinLock(&v42);
    }
    v22 = (_SLIST_ENTRY *)ListEntry[28];
    if ( v22 && _InterlockedExchangeAdd((volatile signed __int32 *)&v22[1].Next + 2, 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation(v22);
    if ( !ListEntry[40] && (ListEntry[4] & 0x100000) == 0 && (ListEntry[37] & 1) != 0 )
    {
      IppDereferenceLocalAddress(ListEntry[60]);
      ListEntry[60] = 0LL;
    }
  }
  v23 = (char *)ListEntry[16];
  if ( v23 )
    WfpAleDereferenceSecureSocketPolicy(v23);
  v24 = (void *)ListEntry[89];
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0);
    ListEntry[89] = 0LL;
  }
  v25 = (_QWORD *)ListEntry[35];
  while ( v25 )
  {
    v26 = (_SLIST_ENTRY *)(v25 - 1);
    v25 = (_QWORD *)*v25;
    v27 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v28 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v29 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v27 < *(_DWORD *)gEdgeIFPPLookasideList )
      v29 = v27;
    v30 = *(_QWORD *)(v28 + 8 * v29);
    if ( !*(_BYTE *)(v30 + 112) )
      PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v28 + 8 * v29));
    ++*(_DWORD *)(v30 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v30) < *(_WORD *)(v30 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v30, v26);
    }
    else
    {
      ++*(_DWORD *)(v30 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v30 + 56))(v26, v30);
    }
  }
  v31 = *((_DWORD *)ListEntry + 6);
  if ( (v31 != 6 || (ListEntry[4] & 0x10) != 0) && ListEntry[87] )
  {
    KeAcquireInStackQueuedSpinLock(ListEntry, &v40);
    while ( *((_DWORD *)ListEntry + 2) )
      ;
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)ListEntry[87]);
    KeReleaseInStackQueuedSpinLock(&v40);
    v31 = *((_DWORD *)ListEntry + 6);
  }
  if ( v31 == 6 && (ListEntry[4] & 0x10) == 0 )
  {
    v32 = (_SLIST_ENTRY *)ListEntry[54];
    if ( v32 )
      AleRedirectRecordDereference(v32, v5, a3);
  }
  v33 = (_SLIST_ENTRY *)ListEntry[60];
  if ( v33 && (*((_DWORD *)ListEntry + 9) & 0x10) != 0 )
    IppDereferenceLocalAddress(v33);
  while ( ListEntry[39] )
    TlShimPurgeLayerCache(ListEntry, ListEntry[39]);
  if ( *((_DWORD *)ListEntry + 6) != 6 || (ListEntry[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(ListEntry, &v40);
    while ( *((_DWORD *)ListEntry + 2) )
      ;
    v34 = (_SLIST_ENTRY *)ListEntry[70];
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
      ListEntry[70] = 0xBADBADFABADBADFAuLL;
    }
    KeReleaseInStackQueuedSpinLock(&v40);
  }
  v35 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v36 = *((_QWORD *)endpointPPLookasideList + 4);
  v37 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v35 < *(_DWORD *)endpointPPLookasideList )
    v37 = v35;
  v38 = *(_QWORD *)(v36 + 8 * v37);
  if ( !*(_BYTE *)(v38 + 112) )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, *(_QWORD *)(v36 + 8 * v37));
  ++*(_DWORD *)(v38 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, (PSLIST_ENTRY)ListEntry);
  ++*(_DWORD *)(v38 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(KSPIN_LOCK *, __int64))(v38 + 56))(ListEntry, v38);
}
