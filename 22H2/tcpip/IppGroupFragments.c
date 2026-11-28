/*
 * XREFs of IppGroupFragments @ 0x1C0175EA8
 * Callers:
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C016EFF4 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C0025A5C (INET_ADDR_EQUAL.c)
 *     IppCopyPacket @ 0x1C0031518 (IppCopyPacket.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C0080C10 (IPsecPacketStateClone.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C012A42C (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015E108 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C0166704 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C0175710 (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C0175B64 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0176AF4 (IppIncreaseReassemblySize.c)
 *     IppInsertReassembly @ 0x1C0176CF0 (IppInsertReassembly.c)
 *     IppReassemblyFindLocation @ 0x1C0176F80 (IppReassemblyFindLocation.c)
 *     IppReassemblyHashKey @ 0x1C0177100 (IppReassemblyHashKey.c)
 *     IppReassemblyInsertFragment @ 0x1C01771B0 (IppReassemblyInsertFragment.c)
 *     IppTraceReassemblyDrop @ 0x1C01776C0 (IppTraceReassemblyDrop.c)
 *     IPsecVerifyFragment @ 0x1C017E104 (IPsecVerifyFragment.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int128 ***a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, void **, void **, unsigned int *, int *, int *, unsigned int *); // rax
  __int128 *v6; // rdi
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  char result; // al
  char v11; // dl
  __int64 v12; // rcx
  KSPIN_LOCK *v13; // r13
  KIRQL NewIrql; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v16; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  __int64 v18; // r8
  const wchar_t *v19; // r9
  unsigned int v20; // eax
  __int64 v21; // r13
  __int64 v22; // rax
  _LIST_ENTRY *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int Flink; // ecx
  int v27; // edx
  _LIST_ENTRY *Blink; // rcx
  ULONG_PTR v29; // r13
  ULONG_PTR Signature; // rax
  _LIST_ENTRY *v31; // rcx
  __int128 **v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  _LIST_ENTRY *v35; // rax
  __int64 *p_Location; // rdx
  __int64 v37; // rax
  __int64 v38; // r8
  __int128 *v39; // r13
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
  __int128 *v50; // r13
  unsigned int v51; // ebx
  __int128 **v52; // r8
  __int64 v53; // rdx
  __int64 *v54; // r13
  __int64 v55; // rax
  __int64 v56; // r8
  _LIST_ENTRY *v57; // rax
  __int128 *v58; // rbx
  __int128 **v59; // rdx
  __int128 ***v60; // r8
  __int128 *v61; // rax
  __int64 v62; // r13
  SIZE_T v63; // rbx
  SIZE_T v64; // rdx
  char *v65; // rax
  unsigned __int64 v66; // rbx
  __int64 v67; // r10
  _DWORD *v68; // rcx
  __int64 v69; // r8
  int v70; // [rsp+28h] [rbp-D8h]
  unsigned int v71; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v72; // [rsp+54h] [rbp-ACh] BYREF
  int v73; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v74; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v75; // [rsp+68h] [rbp-98h]
  __int128 *v76; // [rsp+70h] [rbp-90h] BYREF
  __int64 Location; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  void *v79; // [rsp+88h] [rbp-78h] BYREF
  __int64 v80; // [rsp+90h] [rbp-70h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  _QWORD v82[12]; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+100h] [rbp+0h] BYREF
  int v84; // [rsp+170h] [rbp+70h]
  char *v85; // [rsp+170h] [rbp+70h]
  int v87; // [rsp+180h] [rbp+80h] BYREF
  __int128 ***v88; // [rsp+188h] [rbp+88h]

  v88 = a4;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, void **, void **, unsigned int *, int *, int *, unsigned int *))(a1 + 208);
  v84 = 14;
  v80 = 0LL;
  v6 = (__int128 *)a3;
  v73 = 0;
  v87 = 0;
  v71 = 0;
  v7 = a2;
  v8 = *(_QWORD *)(a3 + 272);
  v9 = *(_QWORD *)(a3 + 8);
  v72 = 0;
  Src = 0LL;
  v79 = 0LL;
  Context.Signature = 0LL;
  result = v4(v9, v8, &Src, &v79, &v72, &v73, &v87, &v71);
  if ( result )
  {
    if ( !*(_DWORD *)(a1 + 22516) )
    {
      IppTraceReassemblyDrop(1LL, a1);
      v11 = 0;
      *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741285;
LABEL_112:
      IppCompleteAndFreePacketList((__int64)v6, v11);
      return 1;
    }
    if ( !v87 )
    {
      v12 = 9LL;
LABEL_6:
      IppTraceReassemblyDrop(v12, a1);
      v11 = 0;
LABEL_111:
      *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741285;
      goto LABEL_112;
    }
    if ( (unsigned int)(v73 + v87) > 0xFFFF )
    {
      v12 = 5LL;
      goto LABEL_6;
    }
    v13 = (KSPIN_LOCK *)(a1 + 22408);
    SpinLock = (PKSPIN_LOCK)(a1 + 22408);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22408));
    v75 = (unsigned int)IppReassemblyHashKey(*((_QWORD *)v6 + 24), v72, *((_QWORD *)v6 + 34));
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22456), v75, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        if ( NextEntryHashTable[2].Linkage.Blink == (_LIST_ENTRY *)*((_QWORD *)v6 + 24)
          && LODWORD(NextEntryHashTable[5].Linkage.Blink) == v72
          && INET_ADDR_EQUAL(*(_WORD *)(a1 + 28), (__int64)&NextEntryHashTable[5].Linkage.Blink + 4, (__int64)Src)
          && INET_ADDR_EQUAL(v16, (__int64)&NextEntryHashTable[6].Linkage.Flink + 4, (__int64)v79) )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
          if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
            goto LABEL_34;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22456), &Context);
      }
      while ( NextEntryHashTable );
      v7 = a2;
    }
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xC8uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 22408), NewIrql);
      if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
        goto LABEL_23;
      v19 = L"fragment group (IPNG)";
LABEL_22:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v18, v19);
LABEL_23:
      IppTraceReassemblyDrop(3LL, a1);
LABEL_24:
      *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741670;
LABEL_25:
      v11 = NewIrql == 2;
      goto LABEL_112;
    }
    memset(PoolWithTagPriority, 0, 0xC8uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
    NextEntryHashTable[2].Signature = 2LL;
    LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
    LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
    NextEntryHashTable[2].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)v6 + 24);
    v20 = v72;
    LODWORD(NextEntryHashTable[5].Linkage.Flink) = -1;
    LODWORD(NextEntryHashTable[5].Linkage.Blink) = v20;
    NextEntryHashTable[4].Linkage.Flink = 0LL;
    NextEntryHashTable[4].Linkage.Blink = &NextEntryHashTable[4].Linkage;
    HIDWORD(NextEntryHashTable[5].Linkage.Flink) = 0;
    NextEntryHashTable[4].Signature = 0LL;
    *(_DWORD *)((char *)&NextEntryHashTable[3].Linkage.Blink + 6) = 0;
    WORD2(NextEntryHashTable[3].Linkage.Blink) = 0;
    if ( !v7 && (*(_BYTE *)(*((_QWORD *)v6 + 24) + 64LL) & 0x20) != 0 )
    {
      LOBYTE(v70) = 1;
      v21 = FwppGetvSwitchNblContext(*((_QWORD *)v6 + 1));
      v22 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v70);
      v23 = (_LIST_ENTRY *)v22;
      if ( !v22 )
        goto LABEL_37;
      if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v21, v22, *((_QWORD *)v6 + 1)) )
      {
        LOBYTE(v24) = 1;
        NetioFreeNetBufferAndNetBufferList(v23, v24);
        v23 = 0LL;
      }
      if ( !v23 )
      {
LABEL_37:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 22408), NewIrql);
        if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
          goto LABEL_23;
        v19 = L"vmSwitch OOB data (IPNG)";
        goto LABEL_22;
      }
      NextEntryHashTable[8].Linkage.Flink = v23;
      NextEntryHashTable[7].Signature = v21;
      FwppReferencevSwitchNblContext(v21);
      v13 = (KSPIN_LOCK *)(a1 + 22408);
    }
    NextEntryHashTable[1].Linkage = 0LL;
    NextEntryHashTable[1].Signature = 0LL;
    RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
    HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
    memmove((char *)&NextEntryHashTable[5].Linkage.Blink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    memmove((char *)&NextEntryHashTable[6].Linkage.Flink + 4, v79, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    NextEntryHashTable->Signature = v75;
    NextEntryHashTable[7].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
    LODWORD(NextEntryHashTable[7].Linkage.Blink) = *(_DWORD *)(*((_QWORD *)v6 + 1) + 272LL);
    IppInsertReassembly(v13, NextEntryHashTable);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_34:
    KeReleaseSpinLockFromDpcLevel(v13);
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
LABEL_110:
      IppTraceReassemblyDrop(v25, a1);
      v11 = NewIrql == 2;
      goto LABEL_111;
    }
    if ( LODWORD(NextEntryHashTable[7].Linkage.Blink) != *(_DWORD *)(*((_QWORD *)v6 + 1) + 272LL) )
      LODWORD(NextEntryHashTable[7].Linkage.Blink) = 0;
    Flink = (unsigned int)NextEntryHashTable[5].Linkage.Flink;
    if ( v71 == -1 )
    {
      if ( Flink != -1 && Flink < v87 + v73 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
        v25 = 11LL;
        goto LABEL_110;
      }
    }
    else if ( Flink != -1
           || WORD2(NextEntryHashTable[3].Linkage.Blink) > v71
           || HIWORD(NextEntryHashTable[3].Linkage.Blink) > v71 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
      v25 = 10LL;
      goto LABEL_110;
    }
    Location = IppReassemblyFindLocation(a1, (int)NextEntryHashTable, v73, v87, NewIrql);
    if ( !Location )
    {
      IppTraceReassemblyDrop(12LL, a1);
      *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741248;
      goto LABEL_25;
    }
    v27 = (int)NextEntryHashTable[5].Linkage.Flink;
    if ( (v27 == -1 || v27 != v87 + HIDWORD(NextEntryHashTable[5].Linkage.Flink))
      && (v71 == -1 || v71 != v87 + HIDWORD(NextEntryHashTable[5].Linkage.Flink)) )
    {
      v62 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 8LL);
      v63 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v62 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v64 = v63 + 16 + *(unsigned int *)(v62 + 24);
      if ( v64 >= v63 + 16 )
      {
        v65 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v64, 0x65725049u, LowPoolPriority);
        v85 = v65;
        if ( v65 )
        {
          *(_QWORD *)v65 = 0LL;
          v66 = (unsigned __int64)&v65[v63 + 16];
          *((_WORD *)v65 + 5) = v73;
          *((_WORD *)v65 + 4) = v87;
          v67 = *(unsigned int *)(v62 + 24);
          *((_QWORD *)v65 + 2) = 0LL;
          *((_WORD *)v65 + 13) = 0;
          *((_DWORD *)v65 + 15) = v66 & 0xFFF;
          *((_DWORD *)v65 + 14) = v67;
          *((_QWORD *)v65 + 6) = v66 & 0xFFFFFFFFFFFFF000uLL;
          *((_WORD *)v65 + 12) = 8 * ((((v66 & 0xFFF) + v67 + 4095) >> 12) + 6);
          MmBuildMdlForNonPagedPool((PMDL)(v65 + 16));
          RtlCopyMdlToBuffer(*(_QWORD *)(v62 + 8), *(unsigned int *)(v62 + 16), v66, *(unsigned int *)(v62 + 24), &v80);
          IppReassemblyInsertFragment(NextEntryHashTable, Location, v85);
          HIDWORD(NextEntryHashTable[5].Linkage.Flink) += v87;
          if ( v71 != -1 )
            LODWORD(NextEntryHashTable[5].Linkage.Flink) = v71;
          IppIncreaseReassemblySize(SpinLock, NextEntryHashTable, (unsigned int)(*(_DWORD *)(v62 + 24) + 256));
          IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, NewIrql);
          if ( !a2 )
          {
            v68 = (_DWORD *)*((_QWORD *)v6 + 26);
            if ( *v68 == 1701736521 )
              IppResolveNeighbor((__int64)v68, 0LL, 0, 0);
          }
          *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = 0;
          goto LABEL_25;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
      IppTraceReassemblyDrop(3LL, a1);
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v69,
          L"fragment (IPNG)");
      goto LABEL_24;
    }
    Blink = NextEntryHashTable[4].Linkage.Blink;
    v29 = 0LL;
    Signature = NextEntryHashTable[4].Signature;
    v75 = 0LL;
    Blink->Flink = (_LIST_ENTRY *)Signature;
    v31 = NextEntryHashTable[4].Linkage.Flink;
    NextEntryHashTable[4].Signature = 0LL;
    if ( a2 )
    {
      v54 = (__int64 *)&v74;
      v74 = 0LL;
      if ( v31 )
      {
        while ( 1 )
        {
          LOBYTE(v70) = 1;
          v55 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                  IppFragmentGroupNetBufferListsComplete,
                  v31,
                  &v31[1],
                  0LL,
                  v31[3].Blink,
                  v70);
          *v54 = v55;
          if ( !v55 )
            break;
          *(_QWORD *)(v55 + 272) = LODWORD(NextEntryHashTable[7].Linkage.Blink);
          v56 = *v54;
          *(_DWORD *)(*v54 + 176) ^= (*(_DWORD *)(*v54 + 176) ^ *(_DWORD *)(*((_QWORD *)v6 + 1) + 176LL)) & 0xFFF0;
          v57 = NextEntryHashTable[4].Linkage.Flink;
          v31 = v57->Flink;
          NextEntryHashTable[4].Linkage.Flink = v57->Flink;
          v54 = (__int64 *)*v54;
          if ( !v31 )
            goto LABEL_90;
        }
        v31 = NextEntryHashTable[4].Linkage.Flink;
        v84 = 3;
LABEL_90:
        v58 = v74;
        if ( v31 )
        {
          if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v56,
              L"fragment group (IPNG)");
          v29 = (ULONG_PTR)v58;
          *(_DWORD *)(*((_QWORD *)v6 + 1) + 140LL) = -1073741670;
          while ( v58 )
          {
            *((_DWORD *)v58 + 35) = -1073741670;
            v58 = *(__int128 **)v58;
          }
          goto LABEL_77;
        }
      }
      v59 = (__int128 **)*((_QWORD *)v6 + 1);
      v60 = v88;
      *v54 = (__int64)v59;
      v61 = v74;
      *((_QWORD *)v6 + 1) = 0LL;
      **v60 = v61;
      *v60 = v59;
    }
    else
    {
      v76 = 0LL;
      v32 = &v76;
      while ( v31 )
      {
        v33 = IppCopyPacket(a1, (__int128 **)v6);
        *v32 = (__int128 *)v33;
        if ( !v33
          || (*(_BYTE *)(v33 + 177) |= 0x20u,
              LOBYTE(v70) = 1,
              *((_QWORD *)*v32 + 1) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                        IppFragmentGroupNetBufferListsComplete,
                                        NextEntryHashTable[4].Linkage.Flink,
                                        &NextEntryHashTable[4].Linkage.Flink[1],
                                        0LL,
                                        NextEntryHashTable[4].Linkage.Flink[3].Blink,
                                        v70),
              (v34 = *((_QWORD *)*v32 + 1)) == 0)
          || ((__int64)NextEntryHashTable[2].Linkage.Blink[4].Flink & 0x20) != 0
          && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                             NextEntryHashTable[7].Signature,
                             v34,
                             NextEntryHashTable[8].Linkage.Flink)
          || (int)IPsecPacketStateClone(*((_QWORD *)v6 + 1), *((_QWORD *)*v32 + 1)) < 0 )
        {
          v84 = 3;
          break;
        }
        *(_QWORD *)(*((_QWORD *)*v32 + 1) + 272LL) = LODWORD(NextEntryHashTable[7].Linkage.Blink);
        IppParseHeaderIntoPacket((char *)a1, *v32);
        v35 = NextEntryHashTable[4].Linkage.Flink;
        v31 = v35->Flink;
        NextEntryHashTable[4].Linkage.Flink = v35->Flink;
        v32 = (__int128 **)*v32;
      }
      if ( NextEntryHashTable[4].Linkage.Flink )
      {
        *v32 = v6;
        v6 = v76;
        goto LABEL_77;
      }
      Location = 0LL;
      memset(v82, 0, 0x58uLL);
      *((_BYTE *)v6 + 177) |= 0x20u;
      p_Location = &Location;
      *v32 = v6;
      v37 = *((_QWORD *)v6 + 26);
      v38 = *((_QWORD *)v6 + 27);
      v39 = v76;
      v74 = v6;
      v40 = v76;
      v41 = *(_QWORD *)(v37 + 16);
      v42 = *(_QWORD *)(v38 + 8);
      v43 = *(_QWORD *)(v41 + 8);
      do
      {
        v44 = (__int64 *)*((_QWORD *)v40 + 1);
        *p_Location = (__int64)v44;
        p_Location = v44;
        v40 = *(__int128 **)v40;
      }
      while ( v40 );
      LOBYTE(v82[9]) = 1;
      v45 = *(_BYTE *)(*(_QWORD *)v42 + 64LL);
      v82[10] = NextEntryHashTable[7].Signature;
      v82[0] = v42;
      BYTE1(v82[9]) = (v45 & 0x20) != 0;
      v46 = *(unsigned int *)(a1 + 24);
      LODWORD(v82[1]) = *(_DWORD *)(v38 + 24);
      v82[2] = v43;
      LODWORD(v82[3]) = *(_DWORD *)(v41 + 24);
      v82[4] = *((_QWORD *)v39 + 32);
      v82[5] = *((_QWORD *)v39 + 30);
      LODWORD(v82[6]) = *((_DWORD *)v39 + 62);
      v82[7] = *((_QWORD *)v39 + 26);
      v82[8] = Location;
      BYTE4(v82[1]) = 0;
      BYTE4(v82[3]) = 0;
      v47 = IppInspectForwardedFragmentGroup(v46, (__int64)v82);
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
        v6 = v39;
      }
      else
      {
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
        v50 = v76;
        if ( v49 < 0 )
        {
          v6 = v76;
          v51 = 2;
          v29 = v75;
LABEL_78:
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22408), NextEntryHashTable);
          if ( v6 )
          {
            IppTraceReassemblyDrop(v51, a1);
            IppCompleteAndFreePacketList((__int64)v6, NewIrql == 2);
          }
          if ( v29 )
          {
            LOBYTE(v53) = NewIrql == 2;
            NetioDereferenceNetBufferListChain(v29, v53);
          }
          return 1;
        }
        v52 = (__int128 **)v88;
        *(_QWORD *)v74 = *v88;
        *v52 = v50;
      }
    }
    v29 = v75;
LABEL_77:
    v51 = v84;
    goto LABEL_78;
  }
  return result;
}
