/*
 * XREFs of IppFindOrCreatePath @ 0x1C0051410
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00396BC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppJoinPath @ 0x1C00523D0 (IppJoinPath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0082EDC (IppProcessPhysicalInterfaceRequest.c)
 *     IppRouteToDestination @ 0x1C00A2FC8 (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0030810 (IppDereferenceLocalMulticastAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0030A88 (IppSetNextHopInPathUnderLock.c)
 *     IppGetNextHopFromPath @ 0x1C00319D4 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003CCFC (IppFindBestSourceAddressOnHost.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003D278 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppUpdateBestSourceAddress @ 0x1C003E4C0 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003F94C (IppFindNextHopAtDpcHelper.c)
 *     IppAllocatePathUnderLock @ 0x1C0042F58 (IppAllocatePathUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C008752C (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     IppFreeRoute @ 0x1C0157E18 (IppFreeRoute.c)
 *     IppLogRouteLookupEvent @ 0x1C015918C (IppLogRouteLookupEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C01598DC (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        void *a2,
        unsigned int a3,
        volatile signed __int32 *a4,
        __int64 a5,
        char **a6)
{
  __int64 v6; // r14
  __int64 v7; // r15
  char **v8; // r12
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  size_t v13; // rsi
  __int64 v14; // r13
  unsigned int v15; // ebx
  IN6_ADDR *LockArray_high; // rcx
  __int64 v17; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t v19; // rbx
  const void *Signature; // rcx
  char *PathUnderLock; // rsi
  __int64 v22; // rcx
  int v23; // edx
  int v24; // r8d
  __int64 v25; // r9
  bool v26; // zf
  __int64 v27; // r14
  int v28; // ebx
  char v30; // al
  __int64 v31; // rax
  int v32; // eax
  bool v33; // zf
  volatile signed __int32 *v34; // rax
  __int64 *v35; // rbx
  __int64 v36; // rax
  unsigned __int8 *v37; // rbx
  __int64 v38; // rcx
  int v39; // eax
  char *v40; // r10
  __int64 v41; // r11
  size_t v42; // r13
  unsigned int v43; // edx
  char *v44; // r9
  IN6_ADDR *v45; // r8
  UCHAR v46; // cl
  char v47; // al
  char *v48; // rcx
  unsigned __int64 v49; // rax
  __int64 v50; // rax
  IN6_ADDR *v51; // rax
  IN6_ADDR *v52; // rsi
  IN6_ADDR *v53; // r12
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // r9
  int v57; // r8d
  int v58; // eax
  _DWORD *v59; // rax
  __int64 v60; // rcx
  int v61; // edi
  IN6_ADDR *v62; // r13
  KIRQL v63; // di
  char *v64; // r10
  __int64 v65; // r11
  char *v66; // rbx
  unsigned int v67; // edx
  char *v68; // r9
  unsigned int v69; // r12d
  IN6_ADDR *v70; // r8
  UCHAR v71; // cl
  char v72; // al
  char *v73; // rax
  unsigned __int64 v74; // rax
  int v75; // r14d
  __int64 v76; // rdi
  int *v77; // r12
  PVOID **v78; // r13
  int v79; // r15d
  int v80; // esi
  PVOID *v81; // rcx
  size_t v82; // rax
  __int64 v83; // r8
  int updated; // eax
  __int64 v85; // rcx
  __int64 v86; // r9
  __int64 v87; // r10
  volatile signed __int32 *v88; // rcx
  int v89; // ebx
  unsigned int v90; // edi
  int v91; // edx
  _DWORD *v92; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v93; // rax
  __int64 v94; // r8
  __int64 v95; // rcx
  int v96; // r9d
  int v97; // ecx
  int v98; // eax
  __int64 v99; // r8
  KIRQL v100; // bl
  __int64 v101; // r8
  volatile signed __int32 *v102; // r14
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 BestSourceAddressOnHost; // rax
  __int64 v105; // r10
  __int64 v106; // rax
  __int64 v107; // rdx
  int InterfaceScopeZoneInline; // eax
  int v109; // r8d
  _DWORD *NextHopFromPath; // rbx
  __int64 v111; // r9
  __int64 v112; // rcx
  _RTL_AVL_TABLE *v113; // rcx
  __int64 v114; // rdx
  char *v115; // rax
  __int64 v116; // r8
  __int64 v117; // r9
  _DWORD *v118; // rcx
  unsigned int v119; // edx
  __int64 v120; // rax
  _DWORD *v121; // rcx
  void *v122; // rcx
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t v125; // [rsp+38h] [rbp-C8h]
  char v126; // [rsp+50h] [rbp-B0h]
  KIRQL v127; // [rsp+51h] [rbp-AFh]
  KIRQL v128; // [rsp+52h] [rbp-AEh]
  KIRQL v129; // [rsp+52h] [rbp-AEh]
  __int64 v130; // [rsp+58h] [rbp-A8h] BYREF
  int v131; // [rsp+60h] [rbp-A0h] BYREF
  void *Buf2; // [rsp+68h] [rbp-98h]
  int NextHopAtDpcHelper; // [rsp+70h] [rbp-90h]
  IN6_ADDR *v134; // [rsp+78h] [rbp-88h]
  size_t Size; // [rsp+80h] [rbp-80h]
  int v136[2]; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v137; // [rsp+90h] [rbp-70h]
  __int64 v138; // [rsp+98h] [rbp-68h] BYREF
  int v139[2]; // [rsp+A0h] [rbp-60h]
  unsigned int v140; // [rsp+A8h] [rbp-58h]
  __int64 v141; // [rsp+B0h] [rbp-50h]
  __int64 v142; // [rsp+B8h] [rbp-48h]
  __int64 v143; // [rsp+C0h] [rbp-40h]
  int v144; // [rsp+C8h] [rbp-38h]
  int v145; // [rsp+CCh] [rbp-34h]
  size_t v146; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v147; // [rsp+D8h] [rbp-28h]
  int v148[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v149[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v150; // [rsp+F0h] [rbp-10h] BYREF
  int v151; // [rsp+F4h] [rbp-Ch] BYREF
  int v152; // [rsp+F8h] [rbp-8h] BYREF
  int v153; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v154; // [rsp+100h] [rbp+0h]
  char *v155; // [rsp+108h] [rbp+8h]
  char **v156; // [rsp+110h] [rbp+10h]
  __int64 v157; // [rsp+118h] [rbp+18h]
  int v158; // [rsp+120h] [rbp+20h]
  int v159; // [rsp+124h] [rbp+24h]
  __int64 v160; // [rsp+128h] [rbp+28h]
  int v161[2]; // [rsp+130h] [rbp+30h]
  __int64 v162; // [rsp+138h] [rbp+38h]
  __int64 v163; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v165; // [rsp+160h] [rbp+60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v167; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v168; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v169; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+1D8h] [rbp+D8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v171; // [rsp+1F0h] [rbp+F0h] BYREF
  IN6_ADDR v172; // [rsp+208h] [rbp+108h] BYREF
  IN6_ADDR v173; // [rsp+218h] [rbp+118h] BYREF
  PVOID RestartKey[2]; // [rsp+228h] [rbp+128h] BYREF
  __int128 v175; // [rsp+238h] [rbp+138h] BYREF

  v6 = a5;
  v7 = a1;
  v8 = a6;
  v162 = a1;
  v9 = a3;
  v10 = *(_DWORD *)(a1 + 20);
  NextHopAtDpcHelper = 0;
  v126 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v130 = 0LL;
  v138 = 0LL;
  v131 = 0;
  v145 = v10;
  v11 = *(_QWORD *)(a1 + 40);
  v140 = a3;
  v147 = a4;
  Buf2 = a2;
  v12 = *(_QWORD *)(v11 + 16);
  v157 = a5;
  v156 = a6;
  v127 = -1;
  v13 = *(unsigned __int16 *)(v12 + 6);
  v14 = v7 + 768;
  v15 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v13) | 0x80000000;
  v128 = KfRaiseIrql(2u);
  LockArray_high = (IN6_ADDR *)HIDWORD(KeGetPcr()[1].LockArray);
  v17 = (unsigned int)LockArray_high & *(_DWORD *)(v7 + 776);
  v134 = LockArray_high;
  v143 = v7 + 768 + ((v17 + 1) << 6);
  memset(&v165, 0, sizeof(v165));
  _InterlockedIncrement((volatile signed __int32 *)v143);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 768)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v143);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 768), &v165);
    _InterlockedIncrement((volatile signed __int32 *)v143);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v165);
  }
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 1168), v15, &Context);
  if ( NextEntryHashTable )
  {
    v19 = v13;
    while ( 1 )
    {
      Signature = (const void *)NextEntryHashTable[-2].Signature;
      PathUnderLock = (char *)&NextEntryHashTable[-2];
      v155 = (char *)&NextEntryHashTable[-2];
      if ( memcmp(Signature, Buf2, v19) )
        goto LABEL_32;
      v22 = *(_QWORD *)PathUnderLock;
      v23 = *(_DWORD *)(v7 + 20);
      v24 = *((_DWORD *)PathUnderLock + 6);
      v25 = *(_QWORD *)(*(_QWORD *)PathUnderLock + 8LL);
      if ( (PathUnderLock[41] & 2) != 0 )
        goto LABEL_32;
      if ( !a5 )
        break;
      v26 = a5 == v22;
LABEL_9:
      if ( v26 && v23 == v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)PathUnderLock + 20);
        *((_DWORD *)PathUnderLock + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        goto LABEL_12;
      }
LABEL_32:
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 1168), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_33;
    }
    v30 = PathUnderLock[40];
    if ( (v30 & 1) != 0 && v23 == v24 )
      goto LABEL_32;
    if ( v147 )
    {
      v33 = v147 == (volatile signed __int32 *)v25;
    }
    else
    {
      if ( (v30 & 2) != 0 && v23 == v24 )
        goto LABEL_32;
      if ( (v9 & 0xFFFFFFF) == 0 )
      {
        if ( (v30 & 4) != 0 && v23 == v24 )
          goto LABEL_32;
LABEL_30:
        v26 = (*(_BYTE *)(v22 + 56) & 1) == 0;
        goto LABEL_9;
      }
      v31 = v9 >> 28;
      if ( (unsigned int)v31 <= 1 )
      {
        v32 = *(_DWORD *)(v25 + 8);
      }
      else if ( (unsigned int)v31 < 0xE )
      {
        v32 = *(_DWORD *)(v25 + 4 * v31 + 776) & 0xFFFFFFF;
      }
      else
      {
        v32 = **(_DWORD **)v25;
      }
      v33 = (v9 & 0xFFFFFFF) == v32;
    }
    if ( !v33 )
      goto LABEL_32;
    goto LABEL_30;
  }
LABEL_33:
  PathUnderLock = 0LL;
  v155 = 0LL;
LABEL_12:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v134 & *(_DWORD *)(v7 + 776)) + 1LL) << 6) + v14));
  KeLowerIrql(v128);
  if ( PathUnderLock )
  {
    *a6 = PathUnderLock;
    if ( (byte_1C0207DE5 & 2) != 0 )
    {
      NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)PathUnderLock);
      if ( a5 )
        v111 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v111) = 0;
      IppLogRouteLookupEvent(
        v7,
        (unsigned int)"IppFindPath",
        (_DWORD)Buf2,
        v111,
        (__int64)v147,
        (__int64)NextHopFromPath,
        0,
        *((_DWORD *)PathUnderLock + 10) & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)NextHopFromPath);
          v27 = v130;
          v28 = NextHopAtDpcHelper;
          goto LABEL_15;
        }
        if ( *NextHopFromPath == 1701736521 )
          IppDereferenceNeighbor((__int64)NextHopFromPath);
      }
    }
    v27 = v130;
    v28 = NextHopAtDpcHelper;
LABEL_15:
    *v8 = PathUnderLock;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v127 = KfRaiseIrql(2u);
    LOBYTE(DeleteCount) = v126 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           v7,
                           (__int64)v147,
                           (__int64)Buf2,
                           v9,
                           v6,
                           DeleteCount,
                           (__int64)Buffer,
                           &v130,
                           &v138,
                           &v131);
    v28 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
    {
      if ( (byte_1C0207DE5 & 2) != 0 )
      {
        if ( v6 )
          v117 = **(_QWORD **)(v6 + 16);
        else
          LODWORD(v117) = 0;
        v27 = v130;
        IppLogRouteLookupEvent(
          v7,
          (unsigned int)"IppFindOrCreatePath",
          (_DWORD)Buf2,
          v117,
          (__int64)v147,
          v130,
          0,
          v131,
          NextHopAtDpcHelper);
      }
      else
      {
        v27 = v130;
      }
      goto LABEL_124;
    }
    v34 = v147;
    v142 = v6;
    v27 = v130;
    v126 = 0;
    v137 = v147;
    *(_QWORD *)v136 = 0LL;
    v26 = *(_DWORD *)v130 == 1634496585;
    v160 = v130;
    if ( v26 && *(_DWORD *)(v130 + 24) == 4 )
    {
      v34 = *(volatile signed __int32 **)(v130 + 8);
      v137 = v34;
    }
    v35 = *(__int64 **)(v130 + 8);
    v143 = (__int64)v35;
    if ( v157 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v157 + 32), 1LL);
    }
    else
    {
      if ( !v34 )
      {
        v36 = *v35;
        v37 = (unsigned __int8 *)Buf2;
        v141 = v36;
        *(_QWORD *)v149 = 0LL;
        v38 = *(_QWORD *)(v36 + 40);
        v153 = 0;
        v152 = 0;
        v144 = *(unsigned __int16 *)(*(_QWORD *)(v38 + 16) + 6LL);
        v39 = (*(__int64 (__fastcall **)(void *))(v38 + 160))(Buf2);
        v134 = (IN6_ADDR *)v37;
        v136[0] = v39;
        v172 = 0LL;
        Size = 0LL;
        if ( v144 != 16 )
        {
          v98 = *(_DWORD *)v37 >> 8;
          v159 = *(_DWORD *)v37;
          v172 = in6addr_v4mappedprefix;
          v172.u.Byte[13] = v98;
          v172.u.Word[7] = HIWORD(v159);
          v172.u.Byte[12] = v159;
          v134 = &v172;
        }
        v129 = KfRaiseIrql(2u);
        memset(&v167, 0, sizeof(v167));
        _InterlockedIncrement(&dword_1C0203FA8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0203FA8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v167);
          _InterlockedIncrement(&dword_1C0203FA8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v167);
        }
        if ( !dword_1C0203FB0 )
          goto LABEL_192;
        v40 = (char *)Src;
        v41 = (unsigned int)dword_1C0203FB0;
        v42 = Size;
        do
        {
          v43 = *((_DWORD *)v40 + 4);
          v44 = v40;
          LODWORD(v146) = v43;
          v45 = v134;
          if ( v43 <= 8 )
          {
LABEL_47:
            if ( (!v43 || v45->u.Byte[0] >> (8 - v43) == (unsigned __int8)*v44 >> (8 - v43))
              && (!v42 || *(_DWORD *)(v42 + 16) < (unsigned int)v146) )
            {
              v42 = (size_t)v40;
            }
          }
          else
          {
            while ( 1 )
            {
              v46 = v45->u.Byte[0];
              v45 = (IN6_ADDR *)((char *)v45 + 1);
              v47 = *v44++;
              if ( v46 != v47 )
                break;
              v43 -= 8;
              if ( v43 <= 8 )
                goto LABEL_47;
            }
          }
          v40 += 28;
          --v41;
        }
        while ( v41 );
        v8 = v156;
        Size = v42;
        v14 = v7 + 768;
        v48 = (char *)Size;
        if ( !Size )
LABEL_192:
          v48 = (char *)&NullPrefixPolicy;
        v49 = *(_QWORD *)(v48 + 20);
        _InterlockedDecrement(&dword_1C0203FA8);
        *(_QWORD *)v161 = HIDWORD(v49);
        KeLowerIrql(v129);
        v50 = v141;
        memset(&v168, 0, sizeof(v168));
        _InterlockedIncrement((volatile signed __int32 *)(v141 + 152));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v50 + 144)) )
        {
          v112 = v141;
          _InterlockedDecrement((volatile signed __int32 *)(v141 + 152));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v112 + 144), &v168);
          _InterlockedIncrement((volatile signed __int32 *)(v141 + 152));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v168);
        }
        v51 = *(IN6_ADDR **)(v141 + 160);
        v134 = v51;
        if ( v51 != (IN6_ADDR *)(v141 + 160) )
        {
          v52 = v51;
          do
          {
            v53 = v52 - 11;
            v54 = *(_QWORD *)(**(_QWORD **)(v27 + 8) + 40LL);
            if ( *(_QWORD *)(*(_QWORD *)v52[-11].u.Byte + 40LL) == v54 )
            {
              v55 = (*(__int64 (__fastcall **)(unsigned __int8 *))(v54 + 160))(v37);
              v56 = *(_QWORD *)(v27 + 8);
              if ( v55 <= 1 )
                v57 = *(_DWORD *)(v56 + 8);
              else
                v57 = v55 < 14 ? *(_DWORD *)(v56 + 4LL * (v55 - 2) + 784) & 0xFFFFFFF : **(_DWORD **)v56;
              if ( v55 <= 1 )
                v58 = *(_DWORD *)&v53->u.Word[4];
              else
                v58 = v55 < 14 ? *(_DWORD *)&v53[48].u.Word[2 * v55 + 4] & 0xFFFFFFF : **(_DWORD **)v53->u.Byte;
              if ( v58 == v57 && (v53 == (IN6_ADDR *)v56 || (v53[25].u.Byte[8] & 0x30) != 0) )
              {
                memset(&v169, 0, sizeof(v169));
                _InterlockedIncrement((volatile signed __int32 *)&v53[25]);
                if ( !KeTestSpinLock((PKSPIN_LOCK)&v53[24].u.Word[4]) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)&v53[25]);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v53[24].u.Word[4], &v169);
                  _InterlockedIncrement((volatile signed __int32 *)&v53[25]);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v169);
                }
                v59 = *(_DWORD **)v53->u.Byte;
                *(_QWORD *)v148 = 0LL;
                v150 = 0;
                v60 = *((_QWORD *)v59 + 5);
                v151 = 0;
                v61 = *(unsigned __int16 *)(*(_QWORD *)(v60 + 16) + 6LL);
                *(_OWORD *)RestartKey = 0LL;
                LODWORD(v146) = v61;
                v175 = 0LL;
                LODWORD(Size) = (*(__int64 (__fastcall **)(unsigned __int8 *))(v60 + 160))(v37);
                v62 = (IN6_ADDR *)v37;
                v173 = 0LL;
                if ( v61 != 16 )
                {
                  v62 = &v173;
                  v158 = *(_DWORD *)v37;
                  v173 = in6addr_v4mappedprefix;
                  *(_DWORD *)&v173.u.Word[6] = v158;
                }
                v63 = KfRaiseIrql(2u);
                memset(&v170, 0, sizeof(v170));
                _InterlockedIncrement(&dword_1C0203FA8);
                if ( !KeTestSpinLock(&PrefixPolicyTable) )
                {
                  _InterlockedDecrement(&dword_1C0203FA8);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v170);
                  _InterlockedIncrement(&dword_1C0203FA8);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
                }
                if ( !dword_1C0203FB0 )
                  goto LABEL_195;
                v64 = (char *)Src;
                v65 = (unsigned int)dword_1C0203FB0;
                v66 = 0LL;
                do
                {
                  v67 = *((_DWORD *)v64 + 4);
                  v68 = v64;
                  v69 = v67;
                  v70 = v62;
                  if ( v67 <= 8 )
                  {
LABEL_76:
                    if ( (!v67 || v70->u.Byte[0] >> (8 - v67) == (unsigned __int8)*v68 >> (8 - v67))
                      && (!v66 || *((_DWORD *)v66 + 4) < v69) )
                    {
                      v66 = v64;
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v71 = v70->u.Byte[0];
                      v70 = (IN6_ADDR *)((char *)v70 + 1);
                      v72 = *v68++;
                      if ( v71 != v72 )
                        break;
                      v67 -= 8;
                      if ( v67 <= 8 )
                        goto LABEL_76;
                    }
                  }
                  v64 += 28;
                  --v65;
                }
                while ( v65 );
                *(_QWORD *)v139 = v66;
                v73 = v66;
                v37 = (unsigned __int8 *)Buf2;
                if ( !v73 )
LABEL_195:
                  v73 = (char *)&NullPrefixPolicy;
                v74 = *(_QWORD *)(v73 + 20);
                _InterlockedDecrement(&dword_1C0203FA8);
                *(_QWORD *)v139 = HIDWORD(v74);
                KeLowerIrql(v63);
                v75 = v139[0];
                v76 = (__int64)&v52[-11];
                v77 = (int *)v130;
                v78 = (PVOID **)&v52[27];
                v79 = v146;
                v80 = Size;
                *(_OWORD *)RestartKey = 0LL;
                v175 = 0LL;
                do
                {
                  if ( v78[1] )
                  {
                    v81 = (PVOID *)RestartKey[1];
                    if ( !RestartKey[1] )
                      v81 = *v78;
                    if ( v81 == (PVOID *)v78 )
                      RestartKey[1] = 0LL;
                    else
                      RestartKey[1] = *v81;
                    v82 = 0LL;
                    if ( v81 != (PVOID *)v78 )
                      v82 = (size_t)v81;
                  }
                  else
                  {
                    v113 = (_RTL_AVL_TABLE *)*v78;
                    v114 = *((unsigned int *)*v78 + 20);
                    LODWORD(Size) = *((_DWORD *)*v78 + 22);
                    *(_QWORD *)v139 = v114;
                    v115 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                     v113,
                                     0LL,
                                     0LL,
                                     1u,
                                     &RestartKey[1],
                                     (PULONG)RestartKey,
                                     (char *)&v175 - v114);
                    v146 = (size_t)v115;
                    if ( !v115 )
                      break;
                    memmove(&v175, &v115[*(_QWORD *)v139], (unsigned int)Size);
                    v82 = v146 - 32;
                  }
                  if ( !v82 )
                    break;
                  LODWORD(v125) = v79;
                }
                while ( (unsigned int)IppUpdateBestSourceAddress(
                                        v82 - 72,
                                        (__int64 *)v148,
                                        (unsigned int *)&v151,
                                        &v150,
                                        v37,
                                        v80,
                                        v75,
                                        v125,
                                        v76,
                                        v77) != 1 );
                v27 = v160;
                v52 = v134;
                if ( *(_QWORD *)v148 )
                {
                  v83 = *(_QWORD *)(*(_QWORD *)v148 + 32LL);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v83
                                                    + (unsigned int)(*(_DWORD *)(v83 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v83 + 20)))),
                          2uLL) & 1) != 0 )
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(v83 + 24), 2uLL);
                }
                _InterlockedDecrement((volatile signed __int32 *)(v76 + 400));
                if ( *(_QWORD *)v148 )
                {
                  v134 = *(IN6_ADDR **)v149;
                  LODWORD(v125) = v144;
                  updated = IppUpdateBestSourceAddress(
                              *(__int64 *)v148,
                              (__int64 *)v149,
                              (unsigned int *)&v153,
                              &v152,
                              v37,
                              v136[0],
                              v161[0],
                              v125,
                              v143,
                              (int *)v130);
                  v85 = *(_QWORD *)v148;
                  LODWORD(Size) = updated;
                  if ( *(_QWORD *)v149 != *(_QWORD *)v148 || (v85 = (__int64)v134) != 0 )
                    IppDereferenceLocalAddress(v85);
                  if ( (_DWORD)Size == 1 )
                    break;
                }
              }
            }
            v52 = *(IN6_ADDR **)v52->u.Byte;
            v134 = v52;
          }
          while ( v52 != (IN6_ADDR *)(v141 + 160) );
          v7 = v162;
          v9 = v140;
          PathUnderLock = v155;
          v8 = v156;
          v14 = v162 + 768;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v141 + 152));
        v86 = *(_QWORD *)v149;
        v27 = v130;
LABEL_100:
        v87 = v142;
        *(_QWORD *)v136 = v86;
LABEL_101:
        v88 = v137;
        goto LABEL_102;
      }
      v100 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel(v137 + 98);
      v101 = v27;
      v102 = v137;
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(v137, (IN6_ADDR *)Buf2, v101);
      _InterlockedDecrement(v102 + 100);
      v142 = BestSourceAddressOnInterfaceUnderLock;
      KeLowerIrql(v100);
      v87 = v142;
      v27 = v130;
      if ( !v142 )
      {
        v86 = *(_QWORD *)v136;
        goto LABEL_101;
      }
      v35 = (__int64 *)v143;
    }
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v35, (IN6_ADDR *)Buf2, v27);
    v105 = v142;
    if ( BestSourceAddressOnHost == v142 )
    {
      if ( v137 != (volatile signed __int32 *)v35 )
        LOBYTE(v131) = v131 | 2;
    }
    else
    {
      LOBYTE(v131) = v131 | 1;
    }
    if ( BestSourceAddressOnHost )
    {
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
      v105 = v142;
    }
    v106 = *(_QWORD *)(v105 + 16);
    *(_QWORD *)v136 = v105;
    IppGetInterfaceScopeZoneInline(v35, *(_DWORD *)(v106 + 8) >> 28);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v137, v107);
    if ( v109 != InterfaceScopeZoneInline )
    {
      IppDereferenceLocalAddress(v87);
      v86 = 0LL;
      v126 = 1;
      goto LABEL_100;
    }
LABEL_102:
    v89 = v131;
    if ( (byte_1C0207DE5 & 2) != 0 )
    {
      if ( v86 )
        v86 = **(_QWORD **)(v86 + 16);
      if ( v87 )
        v116 = **(_QWORD **)(v87 + 16);
      else
        LODWORD(v116) = 0;
      IppLogSrcAddrLookupEvent(*(_QWORD *)v143, (_DWORD)Buf2, v116, v86, (__int64)v88, v143, v131);
      v86 = *(_QWORD *)v136;
    }
    if ( !v126 )
      break;
    if ( *(_DWORD *)v27 == 1634496585 )
    {
      IppDereferenceLocalAddress(v27);
    }
    else if ( *(_DWORD *)v27 == 1701736521 )
    {
      IppDereferenceNeighbor(v27);
    }
    v130 = 0LL;
    if ( v138 )
    {
      IppDereferenceRoute(v138);
      v138 = 0LL;
    }
    v131 = 0;
    KeLowerIrql(v127);
    v6 = v157;
  }
  if ( !v86 )
  {
    v28 = -1073741251;
LABEL_169:
    *v8 = 0LL;
    goto LABEL_16;
  }
  v90 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          Buf2,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL)) | 0x80000000;
  v154 = v90;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
  v91 = 0;
  if ( *(int *)(v14 + 8) >= 0 )
  {
    v92 = (_DWORD *)(v14 + 64);
    do
    {
      while ( *v92 )
        ;
      ++v91;
      v92 += 16;
    }
    while ( v91 <= *(_DWORD *)(v14 + 8) );
    v90 = v154;
    v27 = v130;
    v89 = v131;
  }
  memset(&v171, 0, sizeof(v171));
  v93 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 1168), v90, &v171);
  if ( !v93 )
  {
LABEL_141:
    PathUnderLock = IppAllocatePathUnderLock(v7, v89, Buf2, *(__int64 *)v136, v27, v138, v145);
    if ( PathUnderLock )
      goto LABEL_123;
    v28 = -1073741670;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_169;
  }
  while ( 1 )
  {
    PathUnderLock = (char *)&v93[-2];
    if ( !memcmp(
            (const void *)v93[-2].Signature,
            Buf2,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL))
      && v138 == *((_QWORD *)PathUnderLock + 20) )
    {
      v94 = *(_QWORD *)v136;
      if ( *(_QWORD *)v136 == *(_QWORD *)PathUnderLock )
        break;
    }
    v93 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 1168), &v171);
    if ( !v93 )
      goto LABEL_141;
  }
  _InterlockedIncrement((volatile signed __int32 *)PathUnderLock + 20);
  *((_DWORD *)PathUnderLock + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(v94 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v94);
  }
  else
  {
    v95 = *(_QWORD *)(v94 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v95
                                      + (unsigned int)(*(_DWORD *)(v95 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v95 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v95 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(v94);
    }
  }
  v27 = v130;
  if ( *(_DWORD *)(v7 + 20) != *((_DWORD *)PathUnderLock + 6) )
  {
    if ( *(_DWORD *)v130 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v130 + 32), 1LL);
    }
    else if ( *(_DWORD *)v130 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v130 + 4));
      v27 = v130;
    }
    if ( v138 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v138 + 32));
      v27 = v130;
    }
    v96 = v145;
    *((_DWORD *)PathUnderLock + 10) ^= (*((_DWORD *)PathUnderLock + 10) ^ v131) & 7;
    IppSetNextHopInPathUnderLock((__int64 *)PathUnderLock, v27, v138, v96);
  }
LABEL_123:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v28 = NextHopAtDpcHelper;
LABEL_124:
  if ( v28 >= 0 )
    goto LABEL_15;
  *v8 = 0LL;
  if ( !PathUnderLock )
    goto LABEL_16;
  v26 = *((_DWORD *)PathUnderLock + 20) == 0;
  *((_DWORD *)PathUnderLock + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v26 )
LABEL_242:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)PathUnderLock + 20, 0xFFFFFFFF) == 1 )
  {
    v118 = (_DWORD *)*((_QWORD *)PathUnderLock + 20);
    if ( v118 )
    {
      v119 = *((_DWORD *)PathUnderLock + 38);
      if ( v119 )
      {
        v120 = *((_QWORD *)PathUnderLock + 20);
        if ( !PathUnderLock[72] && !v118[29] && v119 > v118[30] )
        {
          --v118[33];
          v120 = *((_QWORD *)PathUnderLock + 20);
        }
        --*(_DWORD *)(v120 + 124);
        v118 = (_DWORD *)*((_QWORD *)PathUnderLock + 20);
      }
      IppDereferenceRoute(v118);
      *((_QWORD *)PathUnderLock + 20) = 0LL;
    }
    v121 = (_DWORD *)*((_QWORD *)PathUnderLock + 21);
    if ( v121 )
    {
      if ( *v121 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v121);
      }
      else if ( *v121 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v121);
      }
      *((_QWORD *)PathUnderLock + 21) = 0LL;
    }
    if ( *(_QWORD *)PathUnderLock )
      IppDereferenceLocalAddress(*(_QWORD *)PathUnderLock);
    v122 = (void *)*((_QWORD *)PathUnderLock + 22);
    if ( v122 )
      ExFreePoolWithTag(v122, 0x676E7049u);
    FsbFree(PathUnderLock);
  }
  v27 = v130;
LABEL_16:
  if ( v127 != 0xFF )
    KeLowerIrql(v127);
  if ( v27 )
  {
    if ( *(_DWORD *)v27 == 1634496585 )
    {
      if ( *(_DWORD *)(v27 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v27);
      }
      else
      {
        v99 = *(_QWORD *)(v27 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v99
                                          + (unsigned int)(*(_DWORD *)(v99 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v99 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v99 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v130);
        }
      }
      goto LABEL_19;
    }
    if ( *(_DWORD *)v27 != 1701736521 )
      goto LABEL_19;
    v97 = *(_DWORD *)(v27 + 4);
    if ( v97 == 2 )
    {
      v97 = 2;
      if ( (*(_BYTE *)(v27 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 344LL) + 56LL));
        v97 = *(_DWORD *)(v27 + 4);
      }
    }
    if ( v97 > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v130);
      goto LABEL_19;
    }
    goto LABEL_242;
  }
LABEL_19:
  if ( v138 )
  {
    v163 = v138;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v138 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v163);
  }
  return (unsigned int)v28;
}
