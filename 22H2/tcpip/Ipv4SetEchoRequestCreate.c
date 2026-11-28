/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C018C164
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C018BFF0 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C005DBEC (IppSendControl.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppGetCompartment @ 0x1C00850B0 (IppGetCompartment.c)
 *     IppMillisecondsToTicks @ 0x1C0086EDC (IppMillisecondsToTicks.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppStartEchoRequestTimer @ 0x1C0166CAC (IppStartEchoRequestTimer.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C017A47C (IppAllocateNetBufferListForEcho.c)
 *     IppDereferenceEchoRequest @ 0x1C017A83C (IppDereferenceEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C017B138 (LogEtwIcmpDrop.c)
 *     IppInsertEchoRequest @ 0x1C0189290 (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C018BC04 (IppFindEchoRequest.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  unsigned int *v5; // r14
  void *v6; // r15
  __int64 v7; // r8
  PVOID MappedSystemVa; // rax
  __int64 v9; // r8
  PVOID v10; // rax
  __int64 v11; // r8
  __int64 Compartment; // r13
  KSPIN_LOCK *PoolWithTag; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int16 v16; // r9
  ULONG v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  ULONG v25; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v27; // r13
  unsigned int v28; // ecx
  unsigned __int32 v29; // ecx
  unsigned int v30; // eax
  unsigned int *v31; // rax
  __int64 v32; // r8
  unsigned int *v33; // r13
  char *v34; // rcx
  unsigned int v35; // edx
  char *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  unsigned __int64 v39; // rdi
  int v40; // eax
  __int128 *v41; // rax
  __int128 *v42; // rcx
  int v43; // r8d
  _DWORD *v44; // rcx
  unsigned int v45; // edx
  __int64 v46; // rax
  _DWORD *v47; // rcx
  void *v48; // rcx
  signed int v50; // [rsp+50h] [rbp-248h]
  char v51; // [rsp+54h] [rbp-244h]
  char v52; // [rsp+55h] [rbp-243h]
  char v53; // [rsp+56h] [rbp-242h]
  unsigned __int16 v54; // [rsp+58h] [rbp-240h]
  unsigned int v55; // [rsp+5Ch] [rbp-23Ch]
  unsigned __int16 v56; // [rsp+60h] [rbp-238h]
  __int64 v57; // [rsp+68h] [rbp-230h]
  unsigned int Size; // [rsp+70h] [rbp-228h]
  struct _MDL *Mdl; // [rsp+78h] [rbp-220h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-218h]
  PMDL v61; // [rsp+88h] [rbp-210h]
  __int64 v62; // [rsp+90h] [rbp-208h]
  void *Src; // [rsp+98h] [rbp-200h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-1F8h]
  __int64 v65; // [rsp+A8h] [rbp-1F0h]
  KSPIN_LOCK *v66; // [rsp+A8h] [rbp-1F0h]
  __int64 v67; // [rsp+B8h] [rbp-1E0h]
  __int64 v68; // [rsp+C0h] [rbp-1D8h]
  int *v69; // [rsp+C8h] [rbp-1D0h]
  __int64 v70; // [rsp+D8h] [rbp-1C0h] BYREF
  __int128 v71; // [rsp+E0h] [rbp-1B8h] BYREF
  _QWORD v72[20]; // [rsp+F0h] [rbp-1A8h] BYREF
  __int64 v73[33]; // [rsp+190h] [rbp-108h] BYREF
  unsigned int NewIrql; // [rsp+2A0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2A0h] [rbp+8h]
  char v77; // [rsp+2B0h] [rbp+18h]

  SpinLock = 0LL;
  v52 = 0;
  v53 = 0;
  v51 = 0;
  MemoryDescriptorList = 0LL;
  v61 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  v55 = 0;
  v67 = 0LL;
  v54 = 0;
  v70 = 0LL;
  v56 = 0;
  v69 = 0LL;
  v71 = 0LL;
  memset(v73, 0, 0xD0uLL);
  v4 = 0LL;
  memset(v72, 0, 0x98uLL);
  v77 = 0;
  v5 = *(unsigned int **)(a1 + 32);
  if ( !v5 )
    goto LABEL_2;
  if ( !v5[7] )
    goto LABEL_2;
  v68 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v68 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v5 + 2) || v5[6] > v5[1] )
  {
    v50 = -1073741811;
    goto LABEL_86;
  }
  if ( *v5 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v5 + 1), *v5, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv4 echo data MDL (IPNG)");
      v50 = -1073741801;
      v6 = 0LL;
      goto LABEL_87;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v52 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v50 = -1073741670;
      v6 = 0LL;
      goto LABEL_87;
    }
  }
  if ( *((_WORD *)v5 + 20) )
  {
    v61 = IoAllocateMdl(*((PVOID *)v5 + 4), *((unsigned __int16 *)v5 + 20), 0, 1u, 0LL);
    if ( !v61 )
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv4 echo options MDL (IPNG)");
      v50 = -1073741801;
      v6 = 0LL;
      goto LABEL_87;
    }
    MmProbeAndLockPages(v61, 1, IoReadAccess);
    v53 = 1;
    if ( (v61->MdlFlags & 5) != 0 )
      v10 = v61->MappedSystemVa;
    else
      v10 = MmMapLockedPagesSpecifyCache(v61, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v10;
    if ( !v10 )
    {
      v50 = -1073741670;
      v6 = 0LL;
      goto LABEL_87;
    }
    v54 = *((_WORD *)v5 + 20);
    v55 = ((v54 + 7) & 0xFFFFFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv4 echo reply MDL (IPNG)");
    v50 = -1073741801;
    v6 = 0LL;
LABEL_87:
    if ( v50 >= 0 )
      goto LABEL_104;
    goto LABEL_88;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v51 = 1;
  DWORD2(v71) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, (__int64)&v71);
  v69 = (int *)Compartment;
  if ( !Compartment )
    goto LABEL_2;
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
  v15 = (__int64)PoolWithTag;
  SpinLock = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv4 echo request (IPNG)");
    goto LABEL_41;
  }
  memset(PoolWithTag, 0, 0xE8uLL);
  *(_DWORD *)(v15 + 8) = 1;
  RtlInitializeTimerWheelEntry(0LL, v15 + 32, 0LL, 0LL);
  *(_QWORD *)(v15 + 24) = v15 + 16;
  *(_QWORD *)(v15 + 16) = v15 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v15);
  *(_QWORD *)(v15 + 56) = Compartment;
  *(_QWORD *)(v15 + 72) = Mdl;
  v65 = 0LL;
  if ( *((_BYTE *)v5 + 53) )
  {
    if ( !Src )
    {
      v16 = 8;
      v56 = 8;
      v55 += 24;
      v65 = 1LL;
      goto LABEL_46;
    }
LABEL_2:
    v50 = -1073741811;
LABEL_3:
    v6 = 0LL;
    goto LABEL_88;
  }
  v16 = 0;
LABEL_46:
  v17 = *v5;
  v18 = *v5 + 8;
  v19 = -1;
  if ( v18 >= *v5 )
    v19 = *v5 + 8;
  v50 = v18 < v17 ? 0xC0000095 : 0;
  if ( v18 < v17 )
    goto LABEL_86;
  v20 = v19 + ((v54 + 3) & 0xFFFFFFFC);
  v21 = -1;
  if ( v20 >= v19 )
    v21 = v19 + ((v54 + 3) & 0xFFFFFFFC);
  v50 = v20 < v19 ? 0xC0000095 : 0;
  if ( v20 < v19 )
    goto LABEL_86;
  v22 = v21 + v16;
  v23 = -1;
  if ( v22 >= v21 )
    v23 = v21 + v16;
  v50 = v22 < v21 ? 0xC0000095 : 0;
  if ( v22 < v21 )
    goto LABEL_86;
  v24 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v25 = -1;
  if ( v24 >= v23 )
    v25 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v50 = v24 < v23 ? 0xC0000095 : 0;
  if ( v24 < v23 )
    goto LABEL_86;
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v25, (__int64)Ipv6SendEchoRequestComplete, v15);
  v27 = NetBufferListForEcho;
  v67 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
  {
LABEL_41:
    v50 = -1073741670;
    goto LABEL_3;
  }
  if ( *v5 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v5 + 1),
      *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v27 + 8) + 16LL),
      *v5,
      &v70);
  }
  v28 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20036));
  if ( v28 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20036), 0x10000u);
    v28 += 0x10000;
  }
  v29 = _byteswap_ulong(v28);
  *(_DWORD *)(v15 + 64) = v29;
  HIDWORD(v73[25]) = v29;
  v62 = (__int64)(v5 + 16);
  v72[0] = *(_QWORD *)(v15 + 56);
  v72[8] = v5 + 16;
  LODWORD(v72[7]) = v5[12];
  if ( v5[15] )
  {
    LODWORD(v72[10]) = v5[11];
    v72[11] = v5 + 15;
  }
  v72[16] = *(_QWORD *)(a2 + 632);
  v72[17] = 0LL;
  v50 = IppJoinPath(a2, (__int64)v72);
  if ( v50 < 0 )
  {
    v77 = 13;
LABEL_86:
    v6 = 0LL;
    goto LABEL_87;
  }
  v4 = v72[15];
  v30 = v55 + 24;
  if ( !*((_BYTE *)v5 + 56) )
    v30 = v55;
  Size = v30 + 24;
  v31 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v30 + 24, 0x20653449u);
  v33 = v31;
  v57 = (__int64)v31;
  if ( v31 )
  {
    memset(v31, 0, Size);
    NewIrql = 0;
    if ( v56 )
    {
      *(_QWORD *)v33 = ((v56 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
      v33[2] = *(_DWORD *)(a2 + 24);
      v33[3] = 1;
      NewIrql = *v33;
      v33[4] = 134710017;
      v33[v65 + 4] = v5[16];
      v62 = **(_QWORD **)(*(_QWORD *)v4 + 16LL);
    }
    if ( v54 )
    {
      *(_QWORD *)v33 = ((v54 + 7) & 0xFFFFFFF8) + 16LL;
      v33[2] = *(_DWORD *)(a2 + 24);
      v33[3] = 1;
      NewIrql = ((v54 + 7) & 0xFFFFFFF8) + 16;
      memmove(v33 + 4, Src, v54);
    }
    if ( *((_BYTE *)v5 + 56) )
    {
      v34 = (char *)v33 + NewIrql;
      *(_QWORD *)v34 = 24LL;
      *((_DWORD *)v34 + 2) = *(_DWORD *)(a2 + 24);
      *((_DWORD *)v34 + 3) = 14;
      v35 = NewIrql + 24;
      *((_DWORD *)v34 + 4) = 1;
    }
    else
    {
      v35 = NewIrql;
    }
    v36 = (char *)v33 + v35;
    *(_QWORD *)v36 = 24LL;
    *((_DWORD *)v36 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v36 + 3) = 21;
    *((_DWORD *)v36 + 4) = *((unsigned __int8 *)v5 + 52);
    *(_OWORD *)(v15 + 88) = *(_OWORD *)v68;
    *(_OWORD *)(v15 + 104) = *(_OWORD *)(v68 + 16);
    *(_OWORD *)(v15 + 160) = *(_OWORD *)v5;
    *(_OWORD *)(v15 + 176) = *((_OWORD *)v5 + 1);
    *(_OWORD *)(v15 + 192) = *((_OWORD *)v5 + 2);
    *(_OWORD *)(v15 + 208) = *((_OWORD *)v5 + 3);
    *(_QWORD *)(v15 + 224) = *((_QWORD *)v5 + 8);
    *(_DWORD *)(v15 + 120) = 259;
    v66 = (KSPIN_LOCK *)(a2 + 20008);
    NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20008));
    if ( !IppFindEchoRequest(a2 + 19896, v37, (_DWORD *)v68) )
    {
      IppInsertEchoRequest(a2 + 19896, v38, v15);
      _InterlockedAdd((volatile signed __int32 *)(v15 + 8), 1u);
      *(LARGE_INTEGER *)(v15 + 80) = KeQueryPerformanceCounter(0LL);
      v39 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20024));
      v40 = IppMillisecondsToTicks(v5[7]);
      IppStartEchoRequestTimer(a2, (__int64)SpinLock, v39 / 0x1F4, v40);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20024));
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeReleaseSpinLock(v66, NewIrqla);
      v73[0] = v67;
      LOBYTE(v73[25]) = 8;
      LOWORD(v73[7]) = 1;
      LODWORD(v73[17]) = v5[12];
      v73[18] = v62;
      v73[4] = v72[15];
      v6 = (void *)v57;
      v73[10] = v57;
      LODWORD(v73[9]) = Size;
      IppSendControl(0, a2, v73);
      v50 = 0;
      goto LABEL_87;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20008), NewIrqla);
    v50 = -1073741270;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v32,
        L"IPv4 echo ancillary data (IPNG)");
    v50 = -1073741670;
  }
  v6 = (void *)v57;
LABEL_88:
  if ( v67 )
  {
    *(_DWORD *)(v67 + 140) = v50;
    *((_DWORD *)SpinLock + 17) |= 2u;
    NetioDereferenceNetBufferList(v67, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v51 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( SpinLock )
      IppDereferenceEchoRequest(SpinLock);
  }
  if ( (byte_1C0206DAA & 8) != 0 )
  {
    v41 = 0LL;
    v42 = 0LL;
    LOBYTE(v43) = 0;
    if ( v4 )
    {
      v41 = **(__int128 ***)(*(_QWORD *)v4 + 16LL);
      v42 = *(__int128 **)(v4 + 16);
    }
    else if ( v5 )
    {
      v41 = (__int128 *)(v5 + 15);
      v42 = (__int128 *)(v5 + 16);
    }
    if ( v69 )
      v43 = *v69;
    LogEtwIcmpDrop(a2, 0, 8, SBYTE1(v73[25]), v77, v50, v43, v41, v42);
  }
LABEL_104:
  if ( v4 )
  {
    *(_DWORD *)(v4 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v4 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 80), 0xFFFFFFFF) == 1 )
    {
      v44 = *(_DWORD **)(v4 + 160);
      if ( v44 )
      {
        v45 = *(_DWORD *)(v4 + 152);
        if ( v45 )
        {
          v46 = *(_QWORD *)(v4 + 160);
          if ( !*(_BYTE *)(v4 + 72) && !v44[29] && v45 > v44[30] )
          {
            --v44[33];
            v46 = *(_QWORD *)(v4 + 160);
          }
          --*(_DWORD *)(v46 + 124);
          v44 = *(_DWORD **)(v4 + 160);
        }
        IppDereferenceRoute((__int64)v44);
        *(_QWORD *)(v4 + 160) = 0LL;
      }
      v47 = *(_DWORD **)(v4 + 168);
      if ( v47 )
      {
        if ( *v47 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v47);
        }
        else if ( *v47 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v47);
        }
        *(_QWORD *)(v4 + 168) = 0LL;
      }
      if ( *(_QWORD *)v4 )
        IppDereferenceLocalAddress(*(_QWORD *)v4);
      v48 = *(void **)(v4 + 176);
      if ( v48 )
        ExFreePoolWithTag(v48, 0x676E7049u);
      FsbFree(v4);
    }
  }
  if ( MemoryDescriptorList )
  {
    if ( v52 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v61 )
  {
    if ( v53 )
      MmUnlockPages(v61);
    IoFreeMdl(v61);
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v50;
}
