/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C0195794
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0195620 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00221A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0049B84 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned int *v6; // r14
  __int64 v7; // r8
  PVOID MappedSystemVa; // rax
  __int64 v9; // r8
  PVOID v10; // rax
  __int64 v11; // r8
  __int64 Compartment; // r12
  PVOID PoolWithTag; // rax
  __int64 v14; // r8
  const wchar_t *v15; // r9
  KIRQL v16; // r10
  ULONG v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  unsigned int v22; // edx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  ULONG v25; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v27; // r12
  unsigned int v28; // ecx
  unsigned __int32 v29; // ecx
  __int64 v30; // rcx
  char *v31; // rax
  char *v32; // r12
  int v33; // r11d
  __int64 v34; // rcx
  char *v35; // rcx
  char *v36; // rcx
  _DWORD *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned __int64 v40; // rdi
  int v41; // eax
  __int64 v42; // rcx
  __int128 *v43; // rcx
  __int128 *v44; // rdx
  int v45; // r8d
  _DWORD *v46; // rcx
  unsigned int v47; // edx
  __int64 v48; // rax
  _DWORD *v49; // rcx
  void *v50; // rcx
  signed int v52; // [rsp+50h] [rbp-248h]
  char v53; // [rsp+54h] [rbp-244h]
  char v54; // [rsp+55h] [rbp-243h]
  char v55; // [rsp+56h] [rbp-242h]
  unsigned __int16 v56; // [rsp+58h] [rbp-240h]
  unsigned int Size_4; // [rsp+60h] [rbp-238h]
  unsigned int v58; // [rsp+68h] [rbp-230h]
  struct _MDL *Mdl; // [rsp+70h] [rbp-228h]
  PMDL MemoryDescriptorList; // [rsp+78h] [rbp-220h]
  PMDL v61; // [rsp+80h] [rbp-218h]
  char *P; // [rsp+88h] [rbp-210h]
  const IN6_ADDR *v63; // [rsp+90h] [rbp-208h]
  int v64; // [rsp+98h] [rbp-200h] BYREF
  int v65; // [rsp+9Ch] [rbp-1FCh]
  void *Src; // [rsp+A0h] [rbp-1F8h]
  __int64 v67; // [rsp+A8h] [rbp-1F0h]
  _DWORD *v68; // [rsp+B0h] [rbp-1E8h]
  int *v69; // [rsp+C8h] [rbp-1D0h]
  PVOID v70; // [rsp+D0h] [rbp-1C8h]
  __int64 v71; // [rsp+D8h] [rbp-1C0h] BYREF
  __int128 v72; // [rsp+E0h] [rbp-1B8h] BYREF
  _QWORD v73[20]; // [rsp+F0h] [rbp-1A8h] BYREF
  __int64 v74[33]; // [rsp+190h] [rbp-108h] BYREF
  KIRQL NewIrql; // [rsp+2A0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2A0h] [rbp+8h]
  char v78; // [rsp+2B0h] [rbp+18h]

  v2 = a2;
  v4 = 0LL;
  v54 = 0;
  v55 = 0;
  v53 = 0;
  MemoryDescriptorList = 0LL;
  v61 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  Size_4 = 0;
  v67 = 0LL;
  v56 = 0;
  v71 = 0LL;
  v69 = 0LL;
  v72 = 0LL;
  memset(v74, 0, 0xD0uLL);
  v5 = 0LL;
  memset(v73, 0, 0x98uLL);
  v78 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_2;
  if ( !v6[7] )
    goto LABEL_2;
  v68 = *(_DWORD **)(a1 + 16);
  if ( v68[2] != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v52 = -1073741811;
    goto LABEL_81;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 echo data MDL (IPNG)");
      v52 = -1073741801;
      goto LABEL_81;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v54 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    v70 = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v52 = -1073741670;
      goto LABEL_81;
    }
    v2 = a2;
  }
  if ( *((_WORD *)v6 + 20) )
  {
    v61 = IoAllocateMdl(*((PVOID *)v6 + 4), *((unsigned __int16 *)v6 + 20), 0, 1u, 0LL);
    if ( !v61 )
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv6 echo options MDL (IPNG)");
      v52 = -1073741801;
      goto LABEL_81;
    }
    MmProbeAndLockPages(v61, 1, IoReadAccess);
    v55 = 1;
    if ( (v61->MdlFlags & 5) != 0 )
      v10 = v61->MappedSystemVa;
    else
      v10 = MmMapLockedPagesSpecifyCache(v61, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v10;
    if ( !v10 )
    {
      v52 = -1073741670;
      goto LABEL_81;
    }
    v56 = *((_WORD *)v6 + 20);
    Size_4 = ((v56 + 7) & 0xFFFFFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv6 echo reply MDL (IPNG)");
    v52 = -1073741801;
    goto LABEL_81;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v53 = 1;
  DWORD2(v72) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(v2, (__int64)&v72);
  v69 = (int *)Compartment;
  if ( !Compartment )
  {
LABEL_2:
    v52 = -1073741811;
    goto LABEL_82;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
      goto LABEL_43;
    v15 = L"IPv6 echo request (IPNG)";
LABEL_42:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v15);
LABEL_43:
    v52 = -1073741670;
    goto LABEL_82;
  }
  memset(PoolWithTag, 0, 0x100uLL);
  *(_DWORD *)(v4 + 8) = 1;
  RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
  *(_QWORD *)(v4 + 24) = v4 + 16;
  *(_QWORD *)(v4 + 16) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v4);
  *(_QWORD *)(v4 + 56) = Compartment;
  *(_QWORD *)(v4 + 72) = Mdl;
  v16 = *((_BYTE *)v6 + 53);
  NewIrql = v16;
  if ( v16 )
    Size_4 += 40;
  v17 = *v6;
  v18 = *v6 + 8;
  v19 = -1;
  if ( v18 >= *v6 )
    v19 = *v6 + 8;
  v52 = v18 < v17 ? 0xC0000095 : 0;
  if ( v18 < v17 )
    goto LABEL_81;
  v65 = v56 + 7;
  v20 = (v65 & 0xFFFFFFF8) + v19;
  v21 = -1;
  if ( v20 >= v19 )
    v21 = (v65 & 0xFFFFFFF8) + v19;
  v52 = v20 < v19 ? 0xC0000095 : 0;
  if ( v20 < v19 )
    goto LABEL_81;
  v22 = (v16 != 0 ? 0x18 : 0) + v21;
  v23 = -1;
  if ( v22 >= v21 )
    v23 = (v16 != 0 ? 0x18 : 0) + v21;
  v52 = v22 < v21 ? 0xC0000095 : 0;
  if ( v22 < v21 )
    goto LABEL_81;
  v24 = v23 + *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 8LL);
  v25 = -1;
  if ( v24 >= v23 )
    v25 = v23 + *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 8LL);
  v52 = v24 < v23 ? 0xC0000095 : 0;
  if ( v24 < v23 )
  {
LABEL_81:
    if ( v52 >= 0 )
      goto LABEL_98;
    goto LABEL_82;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v25, (__int64)Ipv6SendEchoRequestComplete, v4);
  v27 = NetBufferListForEcho;
  v67 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
    goto LABEL_43;
  if ( *v6 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v6 + 1),
      *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v27 + 8) + 16LL),
      *v6,
      &v71);
  }
  v28 = _InterlockedIncrement((volatile signed __int32 *)(v2 + 20036));
  if ( v28 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 20036), 0x10000u);
    v28 += 0x10000;
  }
  v29 = _byteswap_ulong(v28);
  *(_DWORD *)(v4 + 64) = v29;
  HIDWORD(v74[25]) = v29;
  v63 = (const IN6_ADDR *)(v6 + 18);
  v73[0] = *(_QWORD *)(v4 + 56);
  v73[8] = v6 + 18;
  LODWORD(v73[7]) = v6[12];
  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
  {
    LODWORD(v73[10]) = v6[11];
    v73[11] = v30;
  }
  v73[16] = *(_QWORD *)(v2 + 4736);
  v73[17] = 0LL;
  v52 = IppJoinPath(v2, (__int64)v73);
  if ( v52 < 0 )
  {
    v78 = 13;
    goto LABEL_81;
  }
  v5 = v73[15];
  v31 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, Size_4 + 24, 0x20653649u);
  v32 = v31;
  P = v31;
  if ( !v31 )
  {
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
      goto LABEL_43;
    v15 = L"IPv6 echo ancillary data (IPNG)";
    goto LABEL_42;
  }
  memset(v31, 0, Size_4 + 24);
  v33 = 0;
  v58 = 0;
  if ( NewIrql )
  {
    *(_QWORD *)v32 = NewIrql != 0 ? 40LL : 16LL;
    *((_DWORD *)v32 + 2) = *(_DWORD *)(v2 + 24);
    *((_DWORD *)v32 + 3) = 32;
    v58 = NewIrql != 0 ? 40 : 16;
    v32[17] = NewIrql != 0 ? 2 : -1;
    *((_WORD *)v32 + 9) = 256;
    *(_OWORD *)(v32 + 24) = *(_OWORD *)(v6 + 18);
    v34 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
    v63 = *(const IN6_ADDR **)v34;
    v64 = *(_DWORD *)(v34 + 8);
    IN6_UNCANONICALIZE_SCOPE_ID(v63, (__int64)&v64, (__int64)v63);
  }
  if ( v56 )
  {
    v35 = &v32[v33];
    *(_QWORD *)v35 = (v65 & 0xFFFFFFF8) + 16LL;
    *((_DWORD *)v35 + 2) = *(_DWORD *)(v2 + 24);
    *((_DWORD *)v35 + 3) = 1;
    v58 = *(_DWORD *)v35 + v33;
    memmove(v35 + 16, Src, v56);
  }
  if ( *((_BYTE *)v6 + 52) )
  {
    v36 = &v32[v58];
    *(_QWORD *)v36 = 24LL;
    *((_DWORD *)v36 + 2) = *(_DWORD *)(v2 + 24);
    *((_DWORD *)v36 + 3) = 21;
    *((_DWORD *)v36 + 4) = *((unsigned __int8 *)v6 + 52);
  }
  v37 = v68;
  *(_OWORD *)(v4 + 88) = *(_OWORD *)v68;
  *(_OWORD *)(v4 + 104) = *((_OWORD *)v37 + 1);
  *(_OWORD *)(v4 + 168) = *(_OWORD *)v6;
  *(_OWORD *)(v4 + 184) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(v4 + 200) = *((_OWORD *)v6 + 2);
  *(_OWORD *)(v4 + 216) = *((_OWORD *)v6 + 3);
  *(_OWORD *)(v4 + 232) = *((_OWORD *)v6 + 4);
  *(_QWORD *)(v4 + 248) = *((_QWORD *)v6 + 10);
  *(_DWORD *)(v4 + 120) = 259;
  NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 20008));
  if ( !IppFindEchoRequest(v2 + 19896, v38, v68) )
  {
    IppInsertEchoRequest(v2 + 19896, v39, v4);
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
    v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20024));
    v41 = IppMillisecondsToTicks(v6[7]);
    IppStartEchoRequestTimer(a2, v4, v40 / 0x1F4, v41);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20024));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20008));
    KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrqla);
    v74[0] = v67;
    LOBYTE(v74[25]) = 0x80;
    LOWORD(v74[7]) = 58;
    LODWORD(v74[17]) = v6[12];
    v74[18] = (__int64)v63;
    v74[4] = v73[15];
    v74[10] = (__int64)P;
    LODWORD(v74[9]) = Size_4 + 24;
    IppSendControl(0, a2, v74);
    v52 = 0;
    goto LABEL_81;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 20008), NewIrqla);
  v52 = -1073741270;
LABEL_82:
  v42 = v67;
  if ( v67 )
  {
    *(_DWORD *)(v67 + 140) = v52;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v42, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v53 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest((PVOID)v4);
  }
  if ( (byte_1C0206DAA & 8) != 0 )
  {
    v43 = 0LL;
    v44 = 0LL;
    LOBYTE(v45) = 0;
    if ( v5 )
    {
      v43 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v44 = *(__int128 **)(v5 + 16);
    }
    else if ( v6 )
    {
      v43 = (__int128 *)(v6 + 14);
      v44 = (__int128 *)(v6 + 18);
    }
    if ( v69 )
      v45 = *v69;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v74[25]), v78, v52, v45, v43, v44);
  }
LABEL_98:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v5 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 80), 0xFFFFFFFF) == 1 )
    {
      v46 = *(_DWORD **)(v5 + 160);
      if ( v46 )
      {
        v47 = *(_DWORD *)(v5 + 152);
        if ( v47 )
        {
          v48 = *(_QWORD *)(v5 + 160);
          if ( !*(_BYTE *)(v5 + 72) && !v46[29] && v47 > v46[30] )
          {
            --v46[33];
            v48 = *(_QWORD *)(v5 + 160);
          }
          --*(_DWORD *)(v48 + 124);
          v46 = *(_DWORD **)(v5 + 160);
        }
        IppDereferenceRoute((__int64)v46);
        *(_QWORD *)(v5 + 160) = 0LL;
      }
      v49 = *(_DWORD **)(v5 + 168);
      if ( v49 )
      {
        if ( *v49 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v49);
        }
        else if ( *v49 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v49);
        }
        *(_QWORD *)(v5 + 168) = 0LL;
      }
      if ( *(_QWORD *)v5 )
        IppDereferenceLocalAddress(*(_QWORD *)v5);
      v50 = *(void **)(v5 + 176);
      if ( v50 )
        ExFreePoolWithTag(v50, 0x676E7049u);
      FsbFree(v5);
    }
  }
  if ( MemoryDescriptorList )
  {
    if ( v54 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v61 )
  {
    if ( v55 )
      MmUnlockPages(v61);
    IoFreeMdl(v61);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v52;
}
