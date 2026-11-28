/*
 * XREFs of IppGroupFragments @ 0x1C0177718
 * Callers:
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0170864 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C00362D8 (INET_ADDR_EQUAL.c)
 *     IppCopyPacket @ 0x1C0042300 (IppCopyPacket.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C0081ED0 (IPsecPacketStateClone.c)
 *     IppCompleteAndFreePacketList @ 0x1C0088DE8 (IppCompleteAndFreePacketList.c)
 *     Feature_484683066__private_IsEnabledDeviceUsage @ 0x1C00A962C (Feature_484683066__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C012BBDC (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015F978 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C0167F74 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C0176F80 (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C01773D4 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0178434 (IppIncreaseReassemblySize.c)
 *     IppInsertReassembly @ 0x1C0178630 (IppInsertReassembly.c)
 *     IppReassemblyFindLocation @ 0x1C01788C0 (IppReassemblyFindLocation.c)
 *     IppReassemblyHashKey @ 0x1C0178A40 (IppReassemblyHashKey.c)
 *     IppReassemblyInsertFragment @ 0x1C0178AF0 (IppReassemblyInsertFragment.c)
 *     IppTraceReassemblyDrop @ 0x1C0179000 (IppTraceReassemblyDrop.c)
 *     IPsecVerifyFragment @ 0x1C017FB24 (IPsecVerifyFragment.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, _QWORD **a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, void **, void **, unsigned int *, int *, int *, unsigned int *); // rax
  __int128 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  char result; // al
  char v10; // dl
  __int64 v11; // rcx
  KSPIN_LOCK *v12; // rbx
  KIRQL NewIrql; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v15; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  __int64 v17; // r8
  const wchar_t *v18; // r9
  KSPIN_LOCK *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rax
  _LIST_ENTRY *v22; // rbx
  __int64 v23; // rdx
  __int128 *v24; // rcx
  __int64 v25; // rcx
  unsigned int Flink; // ecx
  int v27; // edx
  _LIST_ENTRY *Blink; // rcx
  ULONG_PTR Signature; // rax
  _LIST_ENTRY *v30; // rcx
  __int128 **v31; // rbx
  bool i; // zf
  __int64 v33; // rax
  _LIST_ENTRY *v34; // rax
  int v35; // ecx
  __int64 *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r8
  __int128 *v39; // rbx
  __int128 *v40; // rcx
  __int64 v41; // r9
  __int64 v42; // r10
  __int64 v43; // r11
  __int64 *v44; // rax
  char v45; // cl
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rdx
  int v49; // ebx
  unsigned int v50; // ebx
  __int64 v51; // rdx
  __int128 **v52; // r9
  __int64 v53; // rax
  __int64 v54; // r8
  _LIST_ENTRY *v55; // rax
  ULONG_PTR v56; // rbx
  __int128 *v57; // rdx
  __int128 *v58; // rax
  __int64 v59; // rax
  SIZE_T v60; // rbx
  SIZE_T v61; // rdx
  char *v62; // rax
  unsigned __int64 v63; // rbx
  __int64 v64; // r10
  int v65; // ebx
  _DWORD *v66; // rcx
  __int64 v67; // r8
  int v68; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v69; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v70; // [rsp+58h] [rbp-A8h] BYREF
  int v71; // [rsp+5Ch] [rbp-A4h] BYREF
  __int128 *v72; // [rsp+60h] [rbp-A0h] BYREF
  __int128 *v73; // [rsp+68h] [rbp-98h] BYREF
  int v74; // [rsp+70h] [rbp-90h]
  __int64 Location; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  void *v77; // [rsp+88h] [rbp-78h] BYREF
  __int64 v78; // [rsp+90h] [rbp-70h] BYREF
  __int64 v79; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  _QWORD v81[12]; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+180h] [rbp+80h]
  int v86; // [rsp+190h] [rbp+90h]
  char *v87; // [rsp+190h] [rbp+90h]

  v4 = *(__int64 (__fastcall **)(__int64, __int64, void **, void **, unsigned int *, int *, int *, unsigned int *))(a1 + 208);
  v86 = 14;
  v79 = 0LL;
  v6 = (__int128 *)a3;
  v71 = 0;
  v68 = 0;
  v69 = 0;
  v7 = *(_QWORD *)(a3 + 272);
  v8 = *(_QWORD *)(a3 + 8);
  v70 = 0;
  Src = 0LL;
  v77 = 0LL;
  Context.Signature = 0LL;
  LOBYTE(v74) = 0;
  result = v4(v8, v7, &Src, &v77, &v70, &v71, &v68, &v69);
  if ( !result )
    return result;
  if ( !*(_DWORD *)(a1 + 22516) )
  {
    IppTraceReassemblyDrop(1LL, a1);
    v10 = 0;
    *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741285;
LABEL_122:
    IppCompleteAndFreePacketList((__int64)v6, v10);
    return 1;
  }
  if ( !v68 )
  {
    v11 = 9LL;
LABEL_6:
    IppTraceReassemblyDrop(v11, a1);
    *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741285;
    IppCompleteAndFreePacketList((__int64)v6, 0);
    return 1;
  }
  if ( (unsigned int)(v71 + v68) > 0xFFFF )
  {
    v11 = 5LL;
    goto LABEL_6;
  }
  v12 = (KSPIN_LOCK *)(a1 + 22408);
  SpinLock = (PKSPIN_LOCK)(a1 + 22408);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22408));
  Location = (unsigned int)IppReassemblyHashKey(*((_QWORD *)v6 + 24), v70, *((_QWORD *)v6 + 34));
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22456), Location, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_18:
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xC8uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      KeReleaseSpinLock(v12, NewIrql);
      if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
        goto LABEL_23;
      v18 = L"fragment group (IPNG)";
LABEL_22:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, v18);
LABEL_23:
      IppTraceReassemblyDrop(3LL, a1);
      goto LABEL_24;
    }
    memset(PoolWithTagPriority, 0, 0xC8uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
    NextEntryHashTable[2].Signature = 2LL;
    LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
    LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
    NextEntryHashTable[2].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)v6 + 24);
    v20 = v70;
    LODWORD(NextEntryHashTable[5].Linkage.Flink) = -1;
    LODWORD(NextEntryHashTable[5].Linkage.Blink) = v20;
    NextEntryHashTable[4].Linkage.Flink = 0LL;
    NextEntryHashTable[4].Linkage.Blink = &NextEntryHashTable[4].Linkage;
    HIDWORD(NextEntryHashTable[5].Linkage.Flink) = 0;
    NextEntryHashTable[4].Signature = 0LL;
    *(_DWORD *)((char *)&NextEntryHashTable[3].Linkage.Blink + 6) = 0;
    WORD2(NextEntryHashTable[3].Linkage.Blink) = 0;
    if ( !a2 && (*(_BYTE *)(*((_QWORD *)v6 + 24) + 64LL) & 0x20) != 0 )
    {
      v72 = (__int128 *)FwppGetvSwitchNblContext(*((_QWORD *)v6 + 1));
      v21 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, 1);
      v22 = (_LIST_ENTRY *)v21;
      if ( !v21 )
        goto LABEL_37;
      if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v72, v21, *((_QWORD *)v6 + 1)) )
      {
        LOBYTE(v23) = 1;
        NetioFreeNetBufferAndNetBufferList(v22, v23);
        v22 = 0LL;
      }
      if ( !v22 )
      {
LABEL_37:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 22408), NewIrql);
        if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
          goto LABEL_23;
        v18 = L"vmSwitch OOB data (IPNG)";
        goto LABEL_22;
      }
      v24 = v72;
      NextEntryHashTable[8].Linkage.Flink = v22;
      NextEntryHashTable[7].Signature = (ULONG_PTR)v24;
      FwppReferencevSwitchNblContext(v24);
    }
    NextEntryHashTable[1].Linkage = 0LL;
    NextEntryHashTable[1].Signature = 0LL;
    RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
    HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
    memmove((char *)&NextEntryHashTable[5].Linkage.Blink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    memmove((char *)&NextEntryHashTable[6].Linkage.Flink + 4, v77, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    NextEntryHashTable->Signature = Location;
    NextEntryHashTable[7].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
    LODWORD(NextEntryHashTable[7].Linkage.Blink) = *(_DWORD *)(*((_QWORD *)v6 + 1) + 272LL);
    IppInsertReassembly(a1 + 22408, NextEntryHashTable);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    v19 = (KSPIN_LOCK *)(a1 + 22408);
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != (_LIST_ENTRY *)*((_QWORD *)v6 + 24)
      || LODWORD(NextEntryHashTable[5].Linkage.Blink) != v70
      || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 28), (__int64)&NextEntryHashTable[5].Linkage.Blink + 4, (__int64)Src)
      || !INET_ADDR_EQUAL(v15, (__int64)&NextEntryHashTable[6].Linkage.Flink + 4, (__int64)v77) )
    {
      goto LABEL_16;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_16:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22456), &Context);
    if ( !NextEntryHashTable )
    {
      v12 = (KSPIN_LOCK *)(a1 + 22408);
      goto LABEL_18;
    }
  }
  v19 = (KSPIN_LOCK *)(a1 + 22408);
LABEL_34:
  KeReleaseSpinLockFromDpcLevel(v19);
  if ( !a2
    && (int)IPsecVerifyFragment(
              (int)NextEntryHashTable + 168,
              *((_QWORD *)v6 + 1),
              *(_DWORD *)(a1 + 24),
              *((_QWORD *)v6 + 32),
              *((_QWORD *)v6 + 30)) < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
    v25 = 8LL;
    goto LABEL_119;
  }
  if ( LODWORD(NextEntryHashTable[7].Linkage.Blink) != *(_DWORD *)(*((_QWORD *)v6 + 1) + 272LL) )
    LODWORD(NextEntryHashTable[7].Linkage.Blink) = 0;
  Flink = (unsigned int)NextEntryHashTable[5].Linkage.Flink;
  if ( v69 != -1 )
  {
    if ( Flink == -1
      && WORD2(NextEntryHashTable[3].Linkage.Blink) <= v69
      && HIWORD(NextEntryHashTable[3].Linkage.Blink) <= v69 )
    {
      goto LABEL_49;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
    v25 = 10LL;
LABEL_119:
    IppTraceReassemblyDrop(v25, a1);
    v65 = -1073741285;
LABEL_120:
    *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = v65;
LABEL_121:
    v10 = NewIrql == 2;
    goto LABEL_122;
  }
  if ( Flink != -1 && Flink < v68 + v71 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
    v25 = 11LL;
    goto LABEL_119;
  }
LABEL_49:
  Location = IppReassemblyFindLocation(a1, (int)NextEntryHashTable, v71, v68, NewIrql);
  if ( !Location )
  {
    IppTraceReassemblyDrop(12LL, a1);
    *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741248;
    goto LABEL_121;
  }
  v27 = (int)NextEntryHashTable[5].Linkage.Flink;
  if ( (v27 == -1 || v27 != v68 + HIDWORD(NextEntryHashTable[5].Linkage.Flink))
    && (v69 == -1 || v69 != v68 + HIDWORD(NextEntryHashTable[5].Linkage.Flink)) )
  {
    v84 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 8LL);
    v60 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v84 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v61 = v60 + 16 + *(unsigned int *)(v84 + 24);
    if ( v61 >= v60 + 16 )
    {
      v62 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v61, 0x65725049u, LowPoolPriority);
      v87 = v62;
      if ( v62 )
      {
        *(_QWORD *)v62 = 0LL;
        v63 = (unsigned __int64)&v62[v60 + 16];
        *((_WORD *)v62 + 5) = v71;
        *((_WORD *)v62 + 4) = v68;
        v64 = *(unsigned int *)(v84 + 24);
        *((_QWORD *)v62 + 2) = 0LL;
        *((_WORD *)v62 + 13) = 0;
        *((_DWORD *)v62 + 15) = v63 & 0xFFF;
        *((_DWORD *)v62 + 14) = v64;
        *((_QWORD *)v62 + 6) = v63 & 0xFFFFFFFFFFFFF000uLL;
        *((_WORD *)v62 + 12) = 8 * ((((v63 & 0xFFF) + v64 + 4095) >> 12) + 6);
        MmBuildMdlForNonPagedPool((PMDL)(v62 + 16));
        RtlCopyMdlToBuffer(*(_QWORD *)(v84 + 8), *(unsigned int *)(v84 + 16), v63, *(unsigned int *)(v84 + 24), &v79);
        IppReassemblyInsertFragment(NextEntryHashTable, Location, v87);
        HIDWORD(NextEntryHashTable[5].Linkage.Flink) += v68;
        if ( v69 != -1 )
          LODWORD(NextEntryHashTable[5].Linkage.Flink) = v69;
        IppIncreaseReassemblySize(SpinLock, NextEntryHashTable, (unsigned int)(*(_DWORD *)(v84 + 24) + 256));
        IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, NewIrql);
        v65 = 0;
        if ( !a2 )
        {
          v66 = (_DWORD *)*((_QWORD *)v6 + 26);
          if ( *v66 == 1701736521 )
            IppResolveNeighbor((__int64)v66, 0LL, 0, 0);
        }
        goto LABEL_120;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
    IppTraceReassemblyDrop(3LL, a1);
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v67, L"fragment (IPNG)");
LABEL_24:
    *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741670;
    goto LABEL_121;
  }
  Blink = NextEntryHashTable[4].Linkage.Blink;
  Signature = NextEntryHashTable[4].Signature;
  Location = 0LL;
  Blink->Flink = (_LIST_ENTRY *)Signature;
  v30 = NextEntryHashTable[4].Linkage.Flink;
  NextEntryHashTable[4].Signature = 0LL;
  if ( a2 )
  {
    v52 = &v72;
    v72 = 0LL;
    v83 = (__int64 *)&v72;
    if ( !v30 )
      goto LABEL_101;
    while ( 1 )
    {
      v53 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
              IppFragmentGroupNetBufferListsComplete,
              v30,
              &v30[1],
              0LL,
              v30[3].Blink,
              1);
      v52 = (__int128 **)v83;
      *v83 = v53;
      if ( !v53 )
        break;
      *(_QWORD *)(v53 + 272) = LODWORD(NextEntryHashTable[7].Linkage.Blink);
      v54 = *v83;
      *(_DWORD *)(*v83 + 176) ^= (*(_DWORD *)(*v83 + 176) ^ *(_DWORD *)(*((_QWORD *)v6 + 1) + 176LL)) & 0xFFF0;
      v55 = NextEntryHashTable[4].Linkage.Flink;
      v30 = v55->Flink;
      NextEntryHashTable[4].Linkage.Flink = v55->Flink;
      v52 = (__int128 **)*v83;
      v83 = (__int64 *)*v83;
      if ( !v30 )
        goto LABEL_100;
    }
    v30 = NextEntryHashTable[4].Linkage.Flink;
    v86 = 3;
LABEL_100:
    v56 = (ULONG_PTR)v72;
    if ( v30 )
    {
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v54,
          L"fragment group (IPNG)");
      v59 = *((_QWORD *)v6 + 1);
      Location = v56;
      *(_DWORD *)(v59 + 140) = -1073741670;
      while ( v56 )
      {
        *(_DWORD *)(v56 + 140) = -1073741670;
        v56 = *(_QWORD *)v56;
      }
    }
    else
    {
LABEL_101:
      v57 = (__int128 *)*((_QWORD *)v6 + 1);
      *v52 = v57;
      v58 = v72;
      *((_QWORD *)v6 + 1) = 0LL;
      **a4 = v58;
      *a4 = v57;
    }
    goto LABEL_87;
  }
  v73 = 0LL;
  v31 = &v73;
  for ( i = v30 == 0LL; !i; i = v34 == 0LL )
  {
    v33 = IppCopyPacket(a1, (__int128 **)v6);
    *v31 = (__int128 *)v33;
    if ( !v33 )
      goto LABEL_71;
    *(_BYTE *)(v33 + 177) |= 0x20u;
    *((_QWORD *)*v31 + 1) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                              IppFragmentGroupNetBufferListsComplete,
                              NextEntryHashTable[4].Linkage.Flink,
                              &NextEntryHashTable[4].Linkage.Flink[1],
                              0LL,
                              NextEntryHashTable[4].Linkage.Flink[3].Blink,
                              1);
    if ( !*((_QWORD *)*v31 + 1) )
      goto LABEL_71;
    if ( (unsigned int)Feature_484683066__private_IsEnabledDeviceUsage() )
      NextEntryHashTable[4].Linkage.Flink = NextEntryHashTable[4].Linkage.Flink->Flink;
    if ( ((__int64)NextEntryHashTable[2].Linkage.Blink[4].Flink & 0x20) != 0
      && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                         NextEntryHashTable[7].Signature,
                         *((_QWORD *)*v31 + 1),
                         NextEntryHashTable[8].Linkage.Flink)
      || (int)IPsecPacketStateClone(*((_QWORD *)v6 + 1), *((_QWORD *)*v31 + 1)) < 0 )
    {
LABEL_71:
      v86 = 3;
      break;
    }
    *(_QWORD *)(*((_QWORD *)*v31 + 1) + 272LL) = LODWORD(NextEntryHashTable[7].Linkage.Blink);
    IppParseHeaderIntoPacket((char *)a1, *v31);
    i = (unsigned int)Feature_484683066__private_IsEnabledDeviceUsage() == 0;
    v34 = NextEntryHashTable[4].Linkage.Flink;
    if ( i )
    {
      v34 = v34->Flink;
      NextEntryHashTable[4].Linkage.Flink = v34;
    }
    else
    {
      v35 = (unsigned __int8)v74;
      if ( !v34 )
        v35 = 1;
      v74 = v35;
    }
    v31 = (__int128 **)*v31;
  }
  if ( (!(unsigned int)Feature_484683066__private_IsEnabledDeviceUsage() || !(_BYTE)v74 || !v73)
    && ((unsigned int)Feature_484683066__private_IsEnabledDeviceUsage() || NextEntryHashTable[4].Linkage.Flink || !v73) )
  {
    *v31 = v6;
LABEL_93:
    v6 = v73;
    goto LABEL_87;
  }
  v78 = 0LL;
  memset(v81, 0, 0x58uLL);
  *((_BYTE *)v6 + 177) |= 0x20u;
  v36 = &v78;
  *v31 = v6;
  v37 = *((_QWORD *)v6 + 26);
  v38 = *((_QWORD *)v6 + 27);
  v39 = v73;
  v72 = v6;
  v40 = v73;
  v41 = *(_QWORD *)(v37 + 16);
  v42 = *(_QWORD *)(v38 + 8);
  v43 = *(_QWORD *)(v41 + 8);
  do
  {
    v44 = (__int64 *)*((_QWORD *)v40 + 1);
    *v36 = (__int64)v44;
    v36 = v44;
    v40 = *(__int128 **)v40;
  }
  while ( v40 );
  LOBYTE(v81[9]) = 1;
  v45 = *(_BYTE *)(*(_QWORD *)v42 + 64LL);
  v81[10] = NextEntryHashTable[7].Signature;
  v81[0] = v42;
  BYTE1(v81[9]) = (v45 & 0x20) != 0;
  v46 = *(unsigned int *)(a1 + 24);
  LODWORD(v81[1]) = *(_DWORD *)(v38 + 24);
  v81[2] = v43;
  LODWORD(v81[3]) = *(_DWORD *)(v41 + 24);
  v81[4] = *((_QWORD *)v39 + 32);
  v81[5] = *((_QWORD *)v39 + 30);
  LODWORD(v81[6]) = *((_DWORD *)v39 + 62);
  v81[7] = *((_QWORD *)v39 + 26);
  v81[8] = v78;
  BYTE4(v81[1]) = 0;
  BYTE4(v81[3]) = 0;
  v47 = IppInspectForwardedFragmentGroup(v46, (__int64)v81);
  v6 = v39;
  if ( v47 == 3 )
  {
    do
    {
      LOBYTE(v48) = NewIrql == 2;
      NetioDereferenceNetBufferList(*((_QWORD *)v6 + 1), v48);
      *((_QWORD *)v6 + 1) = 0LL;
      v6 = *(__int128 **)v6;
    }
    while ( v6 );
    goto LABEL_93;
  }
  v49 = -1073741285;
  if ( (unsigned int)(v47 - 1) > 1 )
    v49 = 0;
  do
  {
    *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = v49;
    IppOptionalUpdateTosFieldOnFwdPkt((char *)a1, (__int64)v6);
    v6 = *(__int128 **)v6;
  }
  while ( v6 );
  if ( v49 < 0 )
  {
    v6 = v73;
    v50 = 2;
    goto LABEL_88;
  }
  *(_QWORD *)v72 = *a4;
  *a4 = v73;
LABEL_87:
  v50 = v86;
LABEL_88:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22408), NextEntryHashTable);
  if ( v6 )
  {
    IppTraceReassemblyDrop(v50, a1);
    IppCompleteAndFreePacketList((__int64)v6, NewIrql == 2);
  }
  if ( Location )
  {
    LOBYTE(v51) = NewIrql == 2;
    NetioDereferenceNetBufferListChain(Location, v51);
  }
  return 1;
}
