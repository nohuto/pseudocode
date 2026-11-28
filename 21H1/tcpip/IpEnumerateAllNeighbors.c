/*
 * XREFs of IpEnumerateAllNeighbors @ 0x1C0161740
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0028984 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C006DE58 (IppFillNeighborParametersUnderLock.c)
 *     IppGetNextCompartment @ 0x1C007F304 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 */

__int64 __fastcall IpEnumerateAllNeighbors(_QWORD *a1)
{
  unsigned int v1; // edi
  _QWORD *v2; // rsi
  __int64 v3; // rax
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rax
  bool v7; // zf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rax
  volatile signed __int32 *v15; // r12
  KSPIN_LOCK *v16; // r13
  _RTL_DYNAMIC_HASH_TABLE *v17; // rsi
  volatile signed __int32 *v18; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  int v20; // r12d
  _LIST_ENTRY **p_Blink; // r15
  ULONG_PTR Signature; // rcx
  size_t v23; // r8
  _QWORD *v24; // r9
  _DWORD *v25; // r9
  __int64 v26; // r8
  void *v27; // rdx
  int v28; // ebx
  KIRQL NewIrql; // [rsp+28h] [rbp-79h] BYREF
  KIRQL v30; // [rsp+29h] [rbp-78h] BYREF
  unsigned __int16 v31; // [rsp+2Ah] [rbp-77h]
  int v32; // [rsp+2Ch] [rbp-75h]
  unsigned int v33; // [rsp+30h] [rbp-71h]
  volatile signed __int32 *NextCompartment; // [rsp+38h] [rbp-69h]
  __int64 v35; // [rsp+40h] [rbp-61h]
  __int64 v36; // [rsp+48h] [rbp-59h]
  __int64 v37; // [rsp+50h] [rbp-51h]
  __int64 v38; // [rsp+58h] [rbp-49h]
  __int64 v39; // [rsp+60h] [rbp-41h]
  _QWORD *v40; // [rsp+68h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+88h] [rbp-19h] BYREF
  __int128 v43; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v44; // [rsp+C0h] [rbp+1Fh]

  v40 = a1;
  v1 = 0;
  v44 = 0LL;
  v2 = a1;
  v3 = *a1;
  v4 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v30 = 0;
  NewIrql = 0;
  v43 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(v3 + 32);
  v39 = v5;
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(_WORD *)(v6 + 4) == 2;
  v31 = *(_WORD *)(v6 + 6);
  v8 = 24;
  if ( !v7 )
    v8 = 32;
  v32 = v8;
  v9 = *((_DWORD *)v2 + 8);
  if ( !v9 )
    return 3221225474LL;
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v12 = v2[5];
  v13 = *((_DWORD *)v2 + 22);
  v35 = v2[2];
  v37 = v2[7];
  v14 = v2[9];
  v38 = v12;
  v36 = v14;
  v33 = v13;
  IppGetThreadCompartmentInfo(v5, (__int64)&v43);
  NextCompartment = IppGetNextCompartment(v5, 0, (__int64)&v43);
  v15 = NextCompartment;
  if ( NextCompartment )
  {
    do
    {
      v16 = (KSPIN_LOCK *)(v15 + 144);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15 + 72, &LockHandle);
      while ( *((_DWORD *)v15 + 146) )
        ;
      v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 148);
      v18 = 0LL;
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      v19 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      if ( v19 )
      {
        v20 = v32;
        do
        {
          if ( v4 < v13 )
          {
            p_Blink = &v19[-2].Linkage.Blink;
            _InterlockedIncrement((volatile signed __int32 *)&v19[-2].Linkage.Blink + 1);
            Signature = v19[-2].Signature;
            if ( (volatile signed __int32 *)Signature != v18 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(Signature + 152));
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v18 )
              {
                _InterlockedDecrement(v18 + 76);
                KeLowerIrql(NewIrql);
                _InterlockedDecrement(v18 + 100);
                KeLowerIrql(v30);
                IppDereferenceInterface((PVOID)v18);
              }
              v18 = (volatile signed __int32 *)p_Blink[1];
              RtlAcquireReadLock(v18 + 98, &v30);
              RtlAcquireReadLock(v18 + 74, &NewIrql);
              KeAcquireInStackQueuedSpinLock(v16, &LockHandle);
              while ( *((_DWORD *)v16 + 2) )
                ;
              Signature = (ULONG_PTR)p_Blink[1];
            }
            v23 = v31;
            v24 = (_QWORD *)(v35 + v4 * v20);
            *v24 = *(_QWORD *)(Signature + 16);
            v24[1] = p_Blink[2][1].Flink;
            memmove(v24 + 2, p_Blink + 17, v23);
            v25 = (_DWORD *)(v36 + 4LL * v4);
            if ( !v36 )
              v25 = 0LL;
            if ( v37 )
              v26 = v37 + 16LL * v4;
            else
              v26 = 0LL;
            if ( v38 )
              v27 = (void *)(v38 + 32LL * v4);
            else
              v27 = 0LL;
            IppFillNeighborParametersUnderLock((__int64)p_Blink, v27, v26, v25);
            IppDereferenceNeighbor((__int64)p_Blink);
            v13 = v33;
          }
          ++v4;
          v19 = RtlEnumerateEntryHashTable(v17, &Enumerator);
        }
        while ( v19 );
        v15 = NextCompartment;
      }
      RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 148), &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 )
      {
        _InterlockedDecrement(v18 + 76);
        KeLowerIrql(NewIrql);
        _InterlockedDecrement(v18 + 100);
        KeLowerIrql(v30);
        IppDereferenceInterface((PVOID)v18);
      }
      v28 = *v15;
      IppDereferenceCompartment((PVOID)v15);
      NextCompartment = IppGetNextCompartment(v39, v28, (__int64)&v43);
      v15 = NextCompartment;
    }
    while ( NextCompartment );
    v2 = v40;
  }
  *((_DWORD *)v2 + 22) = v4;
  if ( v13 )
  {
    if ( v4 > v13 )
      return 261;
  }
  return v1;
}
