/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C003BFF0
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathInformation @ 0x1C003C9F0 (IppFillPathInformation.c)
 *     IppDereferenceCompartment @ 0x1C003D0B0 (IppDereferenceCompartment.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppGetNextCompartment @ 0x1C0089780 (IppGetNextCompartment.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00956B0 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C01631C0 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C01675D4 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  unsigned int v1; // r14d
  int v3; // ecx
  volatile signed __int32 v4; // r15d
  int v5; // ecx
  __int64 v6; // rcx
  int ThreadObjectCompartmentId; // edi
  KIRQL v8; // si
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  unsigned int v12; // esi
  volatile signed __int32 *v13; // rdi
  KIRQL v14; // bl
  unsigned int v15; // r11d
  _QWORD **v16; // rcx
  _QWORD *j; // r8
  volatile signed __int32 v18; // r9d
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // r12
  unsigned int v24; // r10d
  __int64 v25; // r8
  __int64 v26; // r9
  _LIST_ENTRY *Blink; // rdx
  __int64 v28; // rsi
  _LIST_ENTRY *Flink; // rbx
  __int64 v30; // rdx
  _LIST_ENTRY *v31; // rax
  int Flink_high; // ecx
  __int64 v33; // rcx
  volatile signed __int32 *NextCompartment; // rax
  _LIST_ENTRY *v35; // r8
  _LIST_ENTRY *v36; // r8
  _LIST_ENTRY *v37; // r14
  _LIST_ENTRY *v38; // r8
  _LIST_ENTRY *v39; // r15
  __int64 v41; // rdx
  int v42; // r8d
  int v43; // esi
  _LIST_ENTRY *v44; // rdx
  _LIST_ENTRY *v45; // r8
  unsigned int v46; // [rsp+78h] [rbp-90h]
  int v47; // [rsp+88h] [rbp-80h]
  int v48; // [rsp+8Ch] [rbp-7Ch]
  volatile signed __int32 v49; // [rsp+90h] [rbp-78h]
  unsigned int v50; // [rsp+94h] [rbp-74h]
  __int64 v51; // [rsp+A0h] [rbp-68h]
  __int64 v52; // [rsp+A8h] [rbp-60h]
  _LIST_ENTRY *v53; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v60[18]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v61[3]; // [rsp+1D8h] [rbp+D0h] BYREF

  v1 = 0;
  v47 = 0;
  v46 = 0;
  v3 = *(_DWORD *)(a1 + 32);
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v3 )
    return 3221225474LL;
  v5 = v3 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = *(_QWORD *)(a1 + 56);
  v51 = *(_QWORD *)(a1 + 16);
  v54 = *(_QWORD *)(a1 + 40);
  v48 = *(_DWORD *)(a1 + 88);
  v52 = v6;
  memset(v61, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v61, (char *)v61 + 4);
  ThreadObjectCompartmentId = DWORD1(v61[0]);
  if ( !DWORD1(v61[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  memset(&v56, 0, sizeof(v56));
  _InterlockedIncrement(&dword_1C01FE7F8);
  if ( !KeTestSpinLock(&qword_1C01FE7F0) )
  {
    _InterlockedDecrement(&dword_1C01FE7F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &v56);
    _InterlockedIncrement(&dword_1C01FE7F8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
  }
  v9 = (_QWORD **)(qword_1C01FE7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FE7E4 - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_11;
    }
  }
  v11 = 0LL;
LABEL_11:
  _InterlockedDecrement(&dword_1C01FE7F8);
  KeLowerIrql(v8);
  if ( v11 )
  {
    *(_OWORD *)((char *)v61 + 8) = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
LABEL_120:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = 0;
  do
  {
    v13 = 0LL;
    if ( DWORD1(v61[0]) == v4 && LODWORD(v61[0]) != -1 )
      goto LABEL_79;
    v14 = KfRaiseIrql(2u);
    memset(&v57, 0, sizeof(v57));
    _InterlockedIncrement(&dword_1C01FE7F8);
    if ( !KeTestSpinLock(&qword_1C01FE7F0) )
    {
      _InterlockedDecrement(&dword_1C01FE7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &v57);
      _InterlockedIncrement(&dword_1C01FE7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
    }
    v15 = 0;
    if ( dword_1C01FE7E4 )
    {
      do
      {
        v16 = (_QWORD **)(qword_1C01FE7E8 + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = *((_DWORD *)j - 12);
          if ( v18 > v4 )
          {
            memset((char *)&v61[1] + 8, 0, 24);
            if ( DWORD1(v61[0]) == v18 )
              goto LABEL_92;
            if ( LODWORD(v61[0]) == -1 )
            {
              v41 = *((_QWORD *)&v61[0] + 1) - *(_QWORD *)((char *)j - 44);
              if ( *((_QWORD *)&v61[0] + 1) == *(_QWORD *)((char *)j - 44) )
                v41 = *(_QWORD *)&v61[1] - *(_QWORD *)((char *)j - 36);
              if ( !v41 || DWORD1(v61[0]) == 1 )
              {
LABEL_92:
                if ( !v13 || v18 < *v13 )
                {
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v18 == v4 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < dword_1C01FE7E4 );
LABEL_26:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(&dword_1C01FE7F8);
    KeLowerIrql(v14);
    if ( !v13 )
    {
LABEL_79:
      v1 = v46;
      goto LABEL_80;
    }
    v4 = *v13;
    v49 = *v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13 + 96, &LockHandle);
    v19 = 0;
    if ( *((int *)v13 + 194) >= 0 )
    {
      v20 = v13 + 208;
      do
      {
        while ( *v20 )
          ;
        ++v19;
        v20 += 16;
      }
      while ( v19 <= *((_DWORD *)v13 + 194) );
    }
    v1 += *((_DWORD *)v13 + 297);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
    v50 = v1;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    v22 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    if ( !v22 )
      goto LABEL_57;
    while ( 1 )
    {
      v23 = v22 - 2;
      if ( *((_DWORD *)v13 + 5) == LODWORD(v22[-1].Linkage.Flink) )
        break;
LABEL_54:
      v22 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v22 )
      {
        v12 = v47;
        goto LABEL_56;
      }
    }
    v24 = v46;
    if ( v46 != v48 )
    {
      v25 = 3LL * v46;
      v26 = v46;
      Blink = v23->Linkage.Flink->Blink;
      *(_DWORD *)(v51 + 8 * v25) = Blink->Flink->Flink;
      *(_QWORD *)(v51 + 8 * v25 + 8) = Blink[1].Flink;
      *(_DWORD *)(v51 + 8 * v25 + 16) = *(_DWORD *)v23->Signature;
      *(_DWORD *)(v51 + 8 * v25 + 20) = v23->Linkage.Flink[1].Flink->Flink->Flink;
      if ( !v52 )
      {
LABEL_51:
        v33 = v54;
        if ( v54 )
        {
          *(_DWORD *)(v54 + 8 * v26 + 4) = v23[6].Linkage.Flink != 0LL;
          *(_DWORD *)(v33 + 8 * v26) = v23[5].Signature != 0;
        }
        v46 = v24 + 1;
        goto LABEL_54;
      }
      v28 = v52 + 104LL * v46;
      memset(v60, 0, 0x88uLL);
      Flink = v23[7].Linkage.Flink;
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1634496585 )
        {
          v35 = Flink[2].Flink;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)v35->Flink
                                            + (unsigned int)(LODWORD(v35[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v35[1].Flink)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)&v35[1].Blink, 2uLL);
        }
        else if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
        }
      }
      v60[14] = Flink;
      IppFillPathInformation(v23, 0LL, v60, 0LL);
      *(_DWORD *)v28 = HIDWORD(v23[3].Signature);
      *(_DWORD *)(v28 + 4) = v60[2];
      *(_DWORD *)(v28 + 8) = HIDWORD(v60[3]);
      *(_DWORD *)(v28 + 12) = v60[4];
      v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v28 + 16) = 500
                            * (((v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1)) >> 8)
                             - LODWORD(v23[6].Linkage.Blink));
      *(_BYTE *)(v28 + 20) = v23[3].Linkage.Flink;
      *(_BYTE *)(v28 + 21) = LOBYTE(v23[1].Signature) >> 7;
      *(_QWORD *)(v28 + 24) = v60[6];
      *(_QWORD *)(v28 + 32) = v60[7];
      *(_BYTE *)(v28 + 40) = BYTE1(v60[5]);
      *(_QWORD *)(v28 + 48) = v60[9];
      *(_QWORD *)(v28 + 56) = v60[10];
      *(_BYTE *)(v28 + 64) = BYTE1(v60[8]);
      *(_QWORD *)(v28 + 72) = v60[11];
      *(_QWORD *)(v28 + 80) = v60[12];
      *(_DWORD *)(v28 + 88) = HIDWORD(v23[1].Linkage.Blink);
      *(_DWORD *)(v28 + 92) = v23[1].Signature;
      if ( !Flink )
      {
LABEL_50:
        v26 = v46;
        v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
        v24 = v46;
        goto LABEL_51;
      }
      if ( LODWORD(Flink->Flink) == 1701736521 )
        v31 = (_LIST_ENTRY *)((char *)Flink + 136);
      else
        v31 = Flink[1].Flink->Flink;
      *(_DWORD *)(v28 + 96) = v31->Flink;
      if ( LODWORD(Flink->Flink) != 1634496585 )
      {
        if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          Flink_high = HIDWORD(Flink->Flink);
          if ( Flink_high == 2 )
          {
            Flink_high = 2;
            if ( (BYTE5(Flink[4].Flink) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)&Flink->Blink[19].Blink + 1);
              _InterlockedIncrement((volatile signed __int32 *)&Flink->Blink[21].Blink[3].Blink);
              Flink_high = HIDWORD(Flink->Flink);
            }
          }
          if ( Flink_high <= 0 )
            goto LABEL_120;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(Flink);
        }
        goto LABEL_50;
      }
      if ( LODWORD(Flink[1].Blink) != 3 )
      {
        v36 = Flink[2].Flink;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)((char *)v36->Flink
                                          + (unsigned int)(LODWORD(v36[1].Flink)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v36[1].Flink)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)&v36[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(Flink);
        }
        goto LABEL_50;
      }
      v37 = Flink->Blink;
      memset(&v58, 0, sizeof(v58));
      _InterlockedIncrement((volatile signed __int32 *)&v37[9].Blink);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v37[24].Blink, &v58);
      while ( LODWORD(v37[25].Flink) )
        ;
      v38 = Flink[2].Flink;
      v39 = Flink->Blink;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v38->Flink
                                        + (unsigned int)(LODWORD(v38[1].Flink)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v38[1].Flink)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedAdd64((volatile signed __int64 *)&v38[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
      {
LABEL_73:
        KeReleaseInStackQueuedSpinLock(&v58);
        if ( SLODWORD(v37[9].Blink) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v37[9].Blink, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            (PIO_WORKITEM)v37[9].Flink,
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            v37);
        goto LABEL_50;
      }
      if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
      {
        IppDeleteAdaptiveTableEntry(&v39[42].Blink);
        v43 = (int)Flink[13].Blink;
        v53 = Flink[13].Flink;
        if ( (byte_1C0207DEC & 0x10) != 0 )
        {
          v44 = Flink->Blink;
          if ( (char *)v44->Flink[2].Blink == Ipv4Global )
          {
            if ( dword_1C01FFDA4 == 1 )
              McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                v42,
                0,
                (char)v44->Blink,
                (char)Flink[1].Flink->Flink->Flink,
                0,
                0LL,
                v43,
                0);
          }
          else if ( dword_1C01FFDA4 == 1 )
          {
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v42,
              0,
              (char)v44->Blink,
              0,
              16,
              (__int64)Flink[1].Flink->Flink,
              v43,
              0);
          }
        }
        while ( v43 > 0 )
        {
          --v43;
          ((void (__fastcall *)(_LIST_ENTRY **))Flink->Blink[7].Blink[1].Blink[2].Blink)(&v53);
        }
      }
      if ( (byte_1C0207DE4 & 0x10) != 0 )
      {
        v45 = v39->Flink[2].Blink;
        if ( v45 == (_LIST_ENTRY *)Ipv4Global )
        {
          if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (BYTE4(v39[25].Blink) & 2) == 0 )
            goto LABEL_117;
        }
        else if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (BYTE4(v39[25].Blink) & 2) == 0 )
        {
          goto LABEL_117;
        }
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_ADDRESS_DELETED,
          (_DWORD)v45,
          v39->Blink,
          (__int64)v45->Blink);
      }
LABEL_117:
      IppCleanupLocalAddress(Flink);
      goto LABEL_73;
    }
    v12 = 261;
    v47 = 261;
LABEL_56:
    v4 = v49;
    v1 = v50;
LABEL_57:
    RtlEndEnumerationHashTable(v21, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      goto LABEL_120;
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v12 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(Ipv4Global, (unsigned int)v4, v61);
    if ( !NextCompartment )
      break;
    v1 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v12 = v48 != 0 ? 0x105 : 0;
LABEL_80:
  *(_DWORD *)(a1 + 88) = v1;
  return v12;
}
