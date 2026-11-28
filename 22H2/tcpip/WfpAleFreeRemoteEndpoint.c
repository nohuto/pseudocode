/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1C0083BC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00467FC (WfpAleDereferenceSecureSocketPolicy.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C011EB98 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C0126044 (TlShimPurgeLayerCache.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013C244 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013CD04 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013D104 (WfpAleReleasePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0182178 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  __int64 v3; // rdx
  __int64 v4; // r8
  KSPIN_LOCK v5; // rcx
  char *v6; // rcx
  _SLIST_ENTRY *v7; // rsi
  unsigned int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdi
  int LockArray_high; // eax
  _QWORD *v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // r9
  _SLIST_ENTRY *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rdi
  void (__fastcall *v19)(_SLIST_ENTRY *, __int64); // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // rsi
  KSPIN_LOCK v23; // rax
  unsigned int v24; // r8d
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdi
  char v28; // r9
  signed __int32 v29; // edx
  unsigned __int32 v30; // ecx
  __int64 result; // rax
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdi
  int v35; // r9d
  KSPIN_LOCK v36; // r8
  int v37; // edx
  _SLIST_ENTRY *v38; // rbp
  unsigned int v39; // r8d
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v47; // [rsp+80h] [rbp+8h]
  size_t Size; // [rsp+88h] [rbp+10h] BYREF

  v1 = SpinLock[63];
  KfdAleNotifyFlowDeletion(SpinLock + 6);
  if ( (SpinLock[21] & 4) != 0 )
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  if ( SpinLock[17] )
    IpSecAleDestroyExtensibleContext(SpinLock + 17, v3, v4);
  v5 = SpinLock[28];
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v5);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v5);
    }
  }
  if ( SpinLock[27] )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpAlepFreePeerTokenInformation(SpinLock + 27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v6 = (char *)SpinLock[16];
  if ( v6 )
    WfpAleDereferenceSecureSocketPolicy(v6);
  if ( (SpinLock[31] & 1) != 0 )
  {
    v35 = *((unsigned __int16 *)SpinLock + 22);
    v36 = SpinLock[2];
    v37 = *((unsigned __int16 *)SpinLock + 20);
    Size = 0LL;
    if ( WfpAleInsertPeerInformation(v1, v37, v36, v35, (size_t)&Size) )
      _InterlockedOr((volatile signed __int32 *)(v1 + 32), 0x40000000u);
    else
      *(_BYTE *)(Size + 73) = 1;
  }
  v7 = (_SLIST_ENTRY *)SpinLock[61];
  v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v9 = *((_QWORD *)V4AddressLookasideList + 4);
    v10 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v8 < *(_DWORD *)V4AddressLookasideList )
      v10 = v8;
    v11 = *(_QWORD *)(v9 + 8 * v10);
    if ( !*(_BYTE *)(v11 + 112) )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v9 + 8 * v10));
    ++*(_DWORD *)(v11 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v7);
    }
    else
    {
      ++*(_DWORD *)(v11 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(v7, v11);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = V4AddressLookasideList;
  }
  else
  {
    v32 = *((_QWORD *)V6AddressLookasideList + 4);
    v33 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( v8 < *(_DWORD *)V6AddressLookasideList )
      v33 = v8;
    v34 = *(_QWORD *)(v32 + 8 * v33);
    if ( !*(_BYTE *)(v34 + 112) )
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v32 + 8 * v33));
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *(_WORD *)(v34 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, v7);
    }
    else
    {
      ++*(_DWORD *)(v34 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v34 + 56))(v7, v34);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = V6AddressLookasideList;
  }
  v14 = LockArray_high + 1;
  v15 = v13[4];
  v16 = (_SLIST_ENTRY *)SpinLock[2];
  v17 = (unsigned int)(*(_DWORD *)v13 - 1);
  if ( v14 < *(_DWORD *)v13 )
    v17 = v14;
  v18 = *(_QWORD *)(v15 + 8 * v17);
  if ( !*(_BYTE *)(v18 + 112) )
    PplpLazyInitializeLookasideList((__int64)v13, *(_QWORD *)(v15 + 8 * v17));
  ++*(_DWORD *)(v18 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v16);
  }
  else
  {
    v19 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v18 + 56);
    ++*(_DWORD *)(v18 + 32);
    v19(v16, v18);
  }
  v22 = (_QWORD *)SpinLock[35];
  while ( v22 )
  {
    v38 = (_SLIST_ENTRY *)(v22 - 1);
    v22 = (_QWORD *)*v22;
    v39 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v40 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v41 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v39 < *(_DWORD *)gEdgeIFPPLookasideList )
      v41 = v39;
    v42 = *(_QWORD *)(v40 + 8 * v41);
    if ( !*(_BYTE *)(v42 + 112) )
      PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v40 + 8 * v41));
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
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  v23 = SpinLock[54];
  if ( v23 )
  {
    if ( *(_BYTE *)(v23 + 40) )
    {
      v43 = *(_QWORD *)(v23 + 48);
      if ( v43 )
      {
        AleRedirectRecordDereference(v43, v20, v21);
        *(_QWORD *)(SpinLock[54] + 48) = 0LL;
        AleRedirectRecordDereference(SpinLock[54], v44, v45);
      }
    }
  }
  v24 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v25 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v26 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v24 < *(_DWORD *)RemoteEndpointLookasideList )
    v26 = v24;
  v27 = *(_QWORD *)(v25 + 8 * v26);
  if ( !*(_BYTE *)(v27 + 112) )
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, *(_QWORD *)(v25 + 8 * v26));
  ++*(_DWORD *)(v27 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v27) < *(_WORD *)(v27 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v27, (PSLIST_ENTRY)SpinLock);
  }
  else
  {
    ++*(_DWORD *)(v27 + 32);
    (*(void (__fastcall **)(PKSPIN_LOCK, __int64))(v27 + 56))(SpinLock, v27);
  }
  if ( CurrentLifeTimeThresholdIndex > 0
    && *((_DWORD *)pRemoteEndpointTable + 1) * *((_DWORD *)pRemoteEndpointTable + 23) < (unsigned int)nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  v47 = (volatile signed __int32 *)(v1 + 104);
  v28 = *(_BYTE *)(v1 + 108);
  do
  {
    v29 = *v47;
    v30 = *v47 & 3 | (4 * ((unsigned __int32)*v47 >> 2) - 4);
    if ( v28 && v30 < 4 )
      v30 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange(v47, v30, v29);
  }
  while ( v29 != (_DWORD)result );
  if ( v30 < 4 && (v30 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(v1 + 120))(*(_QWORD *)(v1 + 112));
  return result;
}
