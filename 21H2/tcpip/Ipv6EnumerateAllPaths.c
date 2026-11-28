/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C003BA50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0030810 (IppDereferenceLocalMulticastAddress.c)
 *     IppFillPathInformation @ 0x1C003C9F0 (IppFillPathInformation.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C003D23C (IppFindCompartmentByIdUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppGetNextCompartment @ 0x1C0089780 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  __int64 v1; // r15
  int v3; // ecx
  int v4; // r13d
  unsigned int v5; // r12d
  volatile signed __int32 v6; // esi
  int v7; // ecx
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v9; // bl
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v11; // rdi
  char *v12; // rdi
  KIRQL v13; // bl
  unsigned int v14; // r11d
  _QWORD **v15; // rcx
  _QWORD *i; // r8
  volatile signed __int32 v17; // r9d
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rsi
  __int64 v23; // r8
  __int64 v24; // r9
  _LIST_ENTRY *Blink; // rdx
  __int64 v26; // r15
  __int64 Flink; // rbx
  __int64 v28; // rdx
  _OWORD *v29; // rax
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v34; // rdx
  volatile signed __int32 *NextCompartment; // rax
  int v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  int v38; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 v39; // [rsp+34h] [rbp-CCh]
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v45[18]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v46[3]; // [rsp+130h] [rbp+30h] BYREF

  v1 = 0LL;
  v36 = 0;
  v3 = *(_DWORD *)(a1 + 32);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v3 )
    return 3221225474LL;
  v7 = v3 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v40 = *(_QWORD *)(a1 + 16);
  v41 = *(_QWORD *)(a1 + 56);
  v42 = *(_QWORD *)(a1 + 40);
  v38 = *(_DWORD *)(a1 + 88);
  memset(v46, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v46, (char *)v46 + 4);
  ThreadObjectCompartmentId = DWORD1(v46[0]);
  if ( !DWORD1(v46[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(&qword_1C01F8D80);
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(&unk_1C01F8D70, ThreadObjectCompartmentId);
  _InterlockedDecrement(dword_1C01F8D88);
  v11 = CompartmentByIdUnderLock;
  KeLowerIrql(v9);
  if ( v11 )
  {
    *(_OWORD *)((char *)v46 + 8) = *(_OWORD *)(v11 + 4);
    IppDereferenceCompartment((PVOID)v11);
  }
  do
  {
    v12 = 0LL;
    if ( DWORD1(v46[0]) == v6 && LODWORD(v46[0]) != -1 )
      goto LABEL_54;
    v13 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(&qword_1C01F8D80);
    v14 = 0;
    if ( dword_1C01F8D74 )
    {
      do
      {
        v15 = (_QWORD **)(qword_1C01F8D78 + 16LL * v14);
        for ( i = *v15; i != v15; i = (_QWORD *)*i )
        {
          v17 = *((_DWORD *)i - 12);
          if ( v17 > v6 )
          {
            memset((char *)&v46[1] + 8, 0, 24);
            if ( DWORD1(v46[0]) == v17 )
              goto LABEL_67;
            if ( LODWORD(v46[0]) == -1 )
            {
              v34 = *((_QWORD *)&v46[0] + 1) - *(_QWORD *)((char *)i - 44);
              if ( *((_QWORD *)&v46[0] + 1) == *(_QWORD *)((char *)i - 44) )
                v34 = *(_QWORD *)&v46[1] - *(_QWORD *)((char *)i - 36);
              if ( !v34 || DWORD1(v46[0]) == 1 )
              {
LABEL_67:
                if ( !v12 || v17 < *(_DWORD *)v12 )
                {
                  v12 = (char *)(i - 6);
                  if ( v17 == v6 + 1 )
                    goto LABEL_15;
                }
              }
            }
          }
        }
        ++v14;
      }
      while ( v14 < dword_1C01F8D74 );
LABEL_15:
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
    }
    _InterlockedDecrement(dword_1C01F8D88);
    KeLowerIrql(v13);
    if ( !v12 )
      break;
    v6 = *(_DWORD *)v12;
    v39 = *(_DWORD *)v12;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v12 + 96, &LockHandle);
    v18 = 0;
    if ( *((int *)v12 + 194) >= 0 )
    {
      v19 = v12 + 832;
      do
      {
        while ( *v19 )
          ;
        ++v18;
        v19 += 16;
      }
      while ( v18 <= *((_DWORD *)v12 + 194) );
    }
    v4 += *((_DWORD *)v12 + 297);
    v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 1168);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168), &Enumerator);
    v21 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168), &Enumerator);
    if ( !v21 )
      goto LABEL_26;
    while ( 1 )
    {
      v22 = v21 - 2;
      if ( *((_DWORD *)v12 + 5) == LODWORD(v21[-1].Linkage.Flink) )
        break;
LABEL_24:
      v21 = RtlEnumerateEntryHashTable(v20, &Enumerator);
      if ( !v21 )
        goto LABEL_25;
    }
    if ( (_DWORD)v1 != v38 )
    {
      v23 = v40 + 48 * v1;
      v24 = (unsigned int)v1;
      Blink = v22->Linkage.Flink->Blink;
      v37 = (unsigned int)v1;
      *(_DWORD *)v23 = Blink->Flink->Flink;
      *(_QWORD *)(v23 + 8) = Blink[1].Flink;
      *(_OWORD *)(v23 + 16) = *(_OWORD *)v22->Signature;
      *(_OWORD *)(v23 + 32) = *(_OWORD *)*(_QWORD *)v22->Linkage.Flink[1].Flink;
      if ( v41 )
      {
        v26 = v41 + 112LL * (unsigned int)v1;
        memset(v45, 0, 0x88uLL);
        Flink = (__int64)v22[7].Linkage.Flink;
        if ( Flink )
        {
          if ( *(_DWORD *)Flink == 1634496585 )
          {
            v31 = *(_QWORD *)(Flink + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v31
                                              + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
          }
          else if ( *(_DWORD *)Flink == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(Flink + 4));
          }
        }
        v45[14] = Flink;
        IppFillPathInformation(v22, 0LL, v45, 0LL);
        *(_DWORD *)v26 = HIDWORD(v22[3].Signature);
        *(_DWORD *)(v26 + 4) = v45[2];
        *(_DWORD *)(v26 + 8) = HIDWORD(v45[3]);
        *(_DWORD *)(v26 + 12) = v45[4];
        v28 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v26 + 16) = 500
                              * (((v28 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v28) >> 1)) >> 8)
                               - LODWORD(v22[6].Linkage.Blink));
        *(_BYTE *)(v26 + 20) = v22[3].Linkage.Flink;
        *(_BYTE *)(v26 + 21) = LOBYTE(v22[1].Signature) >> 7;
        *(_QWORD *)(v26 + 24) = v45[6];
        *(_QWORD *)(v26 + 32) = v45[7];
        *(_BYTE *)(v26 + 40) = BYTE1(v45[5]);
        *(_QWORD *)(v26 + 48) = v45[9];
        *(_QWORD *)(v26 + 56) = v45[10];
        *(_BYTE *)(v26 + 64) = BYTE1(v45[8]);
        *(_QWORD *)(v26 + 72) = v45[11];
        *(_QWORD *)(v26 + 80) = v45[12];
        *(_DWORD *)(v26 + 88) = HIDWORD(v22[1].Linkage.Blink);
        *(_DWORD *)(v26 + 92) = v22[1].Signature;
        if ( Flink )
        {
          if ( *(_DWORD *)Flink == 1701736521 )
            v29 = (_OWORD *)(Flink + 136);
          else
            v29 = **(_OWORD ***)(Flink + 16);
          *(_OWORD *)(v26 + 96) = *v29;
          if ( *(_DWORD *)Flink == 1634496585 )
          {
            if ( *(_DWORD *)(Flink + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(Flink);
            }
            else
            {
              v32 = *(_QWORD *)(Flink + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v32
                                                + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v32 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(Flink);
              }
            }
          }
          else if ( *(_DWORD *)Flink == 1701736521 )
          {
            v30 = *(_DWORD *)(Flink + 4);
            if ( v30 == 2 )
            {
              v30 = 2;
              if ( (*(_BYTE *)(Flink + 69) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(Flink + 8) + 316LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(Flink + 8) + 344LL) + 56LL));
                v30 = *(_DWORD *)(Flink + 4);
              }
            }
            if ( v30 <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Flink + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(Flink);
          }
        }
        LODWORD(v1) = v36;
        v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 1168);
        v24 = v37;
      }
      if ( v42 )
      {
        *(_DWORD *)(v42 + 8 * v24 + 4) = v22[6].Linkage.Flink != 0LL;
        *(_DWORD *)(v42 + 8 * v24) = v22[5].Signature != 0;
      }
      v1 = (unsigned int)(v1 + 1);
      v36 = v1;
      goto LABEL_24;
    }
    v5 = 261;
LABEL_25:
    v6 = v39;
LABEL_26:
    RtlEndEnumerationHashTable(v20, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceCompartment(v12);
  }
  while ( !v5 );
  if ( v5 != 261 )
  {
LABEL_54:
    v4 = v1;
    goto LABEL_55;
  }
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(Ipv6Global, (unsigned int)v6, v46);
    if ( !NextCompartment )
      break;
    v4 += *((_DWORD *)NextCompartment + 297);
    v6 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v5 &= -(v38 != 0);
LABEL_55:
  *(_DWORD *)(a1 + 88) = v4;
  return v5;
}
