/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0059E74
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAleInitializeEpochContext @ 0x1C0017AB0 (WfpAleInitializeEpochContext.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0044150 (WfpAlepIsSameEndpoint.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0058008 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x1C005AC54 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpLruCleanupDpc @ 0x1C005C644 (WfpLruCleanupDpc.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleDisableWaitRef @ 0x1C007BE00 (WfpAleDisableWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C0134398 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0181750 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01BF2FC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01BF3AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        unsigned int **a4,
        __int64 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        __int16 a11,
        int a12,
        char a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        char a19,
        char a20,
        _SLIST_ENTRY **a21,
        PSLIST_ENTRY *a22,
        _BYTE *a23)
{
  __int64 v23; // r15
  int v25; // r14d
  unsigned int v26; // r8d
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  _SLIST_ENTRY *v31; // r15
  __int64 v32; // rsi
  unsigned int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rcx
  _SLIST_ENTRY *v38; // rdi
  __int64 v39; // r8
  int v40; // eax
  PKSPIN_LOCK v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  int v52; // ecx
  int v53; // ebx
  int v54; // ebx
  int v55; // ebx
  unsigned int v56; // eax
  unsigned int v57; // r15d
  unsigned int v58; // r14d
  unsigned __int64 v59; // rdi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *v61; // rdx
  unsigned __int64 v62; // rbx
  __int64 v63; // r12
  PSLIST_ENTRY v64; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v66; // r14
  unsigned int v67; // r8d
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rdx
  _OWORD *v73; // rcx
  _OWORD *v74; // rax
  __int128 v75; // xmm1
  ULONG_PTR v76; // r8
  _RTL_DYNAMIC_HASH_TABLE *v77; // rcx
  __int64 v78; // rcx
  PKSPIN_LOCK v79; // rsi
  char v80; // r10
  unsigned __int32 v81; // edx
  _DWORD *v82; // r15
  PKSPIN_LOCK v83; // rbx
  int v84; // eax
  __int64 v85; // rdx
  int v86; // eax
  int v87; // ecx
  int v88; // eax
  unsigned __int64 v89; // rdx
  char **v90; // rcx
  char *v91; // rdx
  _SLIST_ENTRY *v92; // rax
  char v93; // r9
  unsigned __int32 v94; // edx
  _QWORD *p_Next; // rax
  __int64 v96; // r12
  _QWORD *v97; // rcx
  unsigned int **v98; // r12
  __int64 v99; // r13
  __int64 v100; // rcx
  unsigned int *v101; // rax
  int ProfileIdFromPacketInbound; // ebx
  _SLIST_ENTRY *v103; // rax
  char v104; // r12
  char v105; // al
  char *v106; // rbx
  _DWORD *v107; // rcx
  _SLIST_ENTRY *v109; // r11
  char v110; // cl
  int v111; // ebx
  int v112; // ecx
  char StateEvent; // si
  char v114; // di
  char v115; // bl
  LONG v116; // eax
  void *v117; // rdx
  char v118; // si
  char v119; // di
  char v120; // bl
  LONG v121; // eax
  unsigned int v122; // r8d
  __int64 v123; // r9
  __int64 v124; // rax
  __int64 v125; // rbx
  __int64 v126; // rcx
  int v127; // ebx
  __int64 v128; // rdx
  unsigned __int64 v129; // r11
  __int64 v130; // rdx
  _SLIST_ENTRY *Next; // rcx
  PKSPIN_LOCK v132; // r15
  _SLIST_ENTRY *v133; // rdx
  PSLIST_ENTRY *v134; // rcx
  __int64 v135; // rax
  __int16 v136; // bx
  UCHAR v137; // al
  char v138; // dl
  int v139; // ecx
  int v140; // r8d
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v142; // rdx
  __int64 v143; // r8
  __int64 v144; // r9
  PVOID v145; // rcx
  int v146; // r14d
  _QWORD *v147; // rcx
  unsigned int v148; // r8d
  __int64 v149; // r9
  __int64 v150; // rax
  __int64 v151; // rbx
  __int64 v152; // r9
  unsigned int v153; // r8d
  __int64 v154; // rax
  __int64 v155; // rbx
  void (__fastcall *v156)(PSLIST_ENTRY, __int64); // rax
  char v157; // [rsp+43h] [rbp-BDh]
  char v158; // [rsp+44h] [rbp-BCh]
  ULONG_PTR v160; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v161; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v162; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h] BYREF
  PSLIST_ENTRY v165; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v166; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK SpinLock; // [rsp+70h] [rbp-90h]
  __int64 v168; // [rsp+78h] [rbp-88h]
  __int64 v169; // [rsp+80h] [rbp-80h]
  _SLIST_ENTRY **v170; // [rsp+88h] [rbp-78h]
  PVOID v171; // [rsp+90h] [rbp-70h] BYREF
  unsigned int **v172; // [rsp+98h] [rbp-68h]
  __int64 v173; // [rsp+A0h] [rbp-60h]
  _BYTE *v174; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY *v175; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v178[40]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v179[128]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v180[128]; // [rsp+3F0h] [rbp+2F0h] BYREF

  v23 = a10;
  ListEntry = 0LL;
  v165 = 0LL;
  v169 = a5;
  v168 = a14;
  v173 = a15;
  v170 = a21;
  v174 = a23;
  SpinLock = a1;
  v158 = 0;
  v157 = 0;
  *a22 = 0LL;
  v175 = a22;
  v172 = a4;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    v25 = 16;
    if ( (byte_1C0206DA9 & 0x10) == 0 )
      goto LABEL_4;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v114 = KeReadStateEvent(LowMemoryEvent);
    v115 = KeReadStateEvent(HighNonPagedPoolEvent);
    v116 = KeReadStateEvent(HighMemoryEvent);
    v117 = &HIGH_MEMORY;
    goto LABEL_153;
  }
  if ( (byte_1C0206DA9 & 8) != 0 )
  {
    v118 = KeReadStateEvent(LowNonPagedPoolEvent);
    v119 = KeReadStateEvent(LowMemoryEvent);
    v120 = KeReadStateEvent(HighNonPagedPoolEvent);
    v121 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&LOW_MEMORY,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v121,
      v120,
      v119,
      v118);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0LL, 0LL);
  v25 = 16;
  if ( (byte_1C0206DA9 & 0x10) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v114 = KeReadStateEvent(LowMemoryEvent);
    v115 = KeReadStateEvent(HighNonPagedPoolEvent);
    v116 = KeReadStateEvent(HighMemoryEvent);
    v117 = &DPC_LOW_MEMORY;
LABEL_153:
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v117,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v116,
      v115,
      v114,
      StateEvent);
  }
LABEL_4:
  memset(v178, 0, sizeof(v178));
  if ( a2 == 2 )
  {
    v26 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v27 = *((_QWORD *)V4AddressLookasideList + 4);
    v28 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v26 < *(_DWORD *)V4AddressLookasideList )
      v28 = v26;
    v29 = *(_QWORD *)(v27 + 8 * v28);
    if ( !*(_BYTE *)(v29 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v27 + 8 * v28));
    ++*(_DWORD *)(v29 + 20);
    v31 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v29);
    if ( !v31 )
    {
      ++*(_DWORD *)(v29 + 24);
      v31 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v29 + 48))(
                              *(unsigned int *)(v29 + 36),
                              *(unsigned int *)(v29 + 44),
                              *(unsigned int *)(v29 + 40),
                              v29);
    }
    ListEntry = v31;
    if ( v31 )
      v32 = 0LL;
    else
      v32 = WfpReportSysErrorAsNtStatus(v30, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v32 )
      goto LABEL_157;
    v33 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v34 = *((_QWORD *)V4AddressLookasideList + 4);
    v35 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v33 < *(_DWORD *)V4AddressLookasideList )
      v35 = v33;
    v36 = *(_QWORD *)(v34 + 8 * v35);
    if ( !*(_BYTE *)(v36 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v34 + 8 * v35));
    ++*(_DWORD *)(v36 + 20);
    v38 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v36);
    if ( !v38 )
    {
      ++*(_DWORD *)(v36 + 24);
      v38 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v36 + 48))(
                              *(unsigned int *)(v36 + 36),
                              *(unsigned int *)(v36 + 44),
                              *(unsigned int *)(v36 + 40),
                              v36);
    }
    v165 = v38;
    v32 = v38 ? 0LL : WfpReportSysErrorAsNtStatus(v37, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v32 )
    {
LABEL_157:
      WfpReportError(v32, (int)"WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_158;
    }
    v39 = v169;
    LODWORD(v31->Next) = ***(_DWORD ***)(v169 + 16);
    v23 = a10;
    LODWORD(v38->Next) = a7->Next;
    LODWORD(v178[31]) = 4;
  }
  else
  {
    v32 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &ListEntry);
    if ( v32 )
      goto LABEL_158;
    v32 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &v165);
    if ( v32 )
      goto LABEL_158;
    v39 = v169;
    *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v169 + 16);
    *v165 = *a7;
    LODWORD(v178[31]) = 16;
  }
  v40 = LODWORD(v178[2]) | 2;
  BYTE2(v178[39]) = 0;
  LODWORD(v178[2]) |= 2u;
  if ( a13 )
    LODWORD(v178[2]) = v40 | 0x100000;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)&v178[2], 0x1000000u);
  v41 = SpinLock;
  if ( (SpinLock[4] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v178[2], 0x10u);
  *((_QWORD *)&v178[30] + 1) = ListEntry;
  *(_QWORD *)&v178[1] = v165;
  if ( a2 == 2 )
    v25 = 4;
  BYTE4(v178[31]) = a19;
  BYTE5(v178[31]) = a20;
  v42 = *(_QWORD *)(v39 + 8);
  *((_QWORD *)&v178[31] + 1) = v41;
  WORD4(v178[2]) = a2;
  DWORD2(v178[1]) = a3;
  LOBYTE(v178[39]) = a13;
  *(_QWORD *)&v178[30] = *(_QWORD *)(v42 + 16);
  LODWORD(v178[31]) = v25;
  if ( a16 )
  {
    v43 = *(_DWORD *)(a16 + 32);
    v44 = *(_OWORD *)(a16 + 152);
    *(_OWORD *)((char *)&v178[8] + 8) = *(_OWORD *)(a16 + 136);
    v45 = *(_OWORD *)(a16 + 168);
    *(_OWORD *)((char *)&v178[9] + 8) = v44;
    v46 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)((char *)&v178[10] + 8) = v45;
    v47 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)((char *)&v178[11] + 8) = v46;
    v48 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)((char *)&v178[12] + 8) = v47;
    v49 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)((char *)&v178[13] + 8) = v48;
    *((_QWORD *)&v178[15] + 1) = *(_QWORD *)(a16 + 248);
    *(_OWORD *)((char *)&v178[14] + 8) = v49;
    if ( (v43 & 0x8000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v178[2], 0x8000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v178[2], 0x10000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x2000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v178[2], 0x2000000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x4000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v178[2], 0x4000000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v178[2], 0x8000000u);
    v50 = *(_OWORD *)(a16 + 448);
    v51 = *(_OWORD *)(a16 + 464);
    HIDWORD(v178[27]) = *(_DWORD *)(a16 + 444);
    v178[28] = v50;
    v178[29] = v51;
  }
  v52 = DWORD2(v178[16]);
  if ( a18 )
    v52 = a18;
  DWORD2(v178[16]) = v52;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v110 = *(_BYTE *)(v23 + 4);
    HIDWORD(v178[2]) = *(_DWORD *)v23;
    BYTE1(v178[36]) = *(_BYTE *)(v23 + 5);
    LOBYTE(v178[36]) = v110;
    BYTE2(v178[36]) = v110;
  }
  else
  {
    WORD5(v178[2]) = a6;
    WORD6(v178[2]) = a8;
  }
  v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v178[1], LODWORD(v178[31]), 0LL);
  v54 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v178[2] + 12, 4LL, 0LL) ^ v53;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v178[2] + 10, 2LL, 0LL) ^ v54;
  if ( DWORD2(v178[1]) == 58 )
  {
    if ( WORD4(v178[2]) != 23
      || (unsigned __int8)(LOBYTE(v178[36]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v178[36]) + 0x80) <= 1u )
    {
      goto LABEL_51;
    }
  }
  else
  {
    if ( DWORD2(v178[1]) != 1 )
      goto LABEL_51;
    if ( WORD4(v178[2]) != 2 )
      goto LABEL_51;
    if ( LOBYTE(v178[36]) <= 0x12u )
    {
      v112 = 419585;
      if ( _bittest(&v112, LOBYTE(v178[36])) )
        goto LABEL_51;
    }
  }
  v111 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v178[36], 1LL, 0LL) ^ v55;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v178[36] + 1, 1LL, 0LL) ^ v111;
LABEL_51:
  v56 = v55 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v178[31] + 8, 8LL, 0LL) | 0x80000000;
  v160 = v56;
  v57 = *((_DWORD *)pRemoteEndpointTable + 2);
  v58 = v56 & v57;
  v59 = (unsigned __int64)(v56 & v57) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v59 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v126 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v126 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v126 = 4;
  }
  v61 = pRemoteEndpointTable;
  if ( v57 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)v61 + v59 + 64), &LockState);
      v127 = *((_DWORD *)pRemoteEndpointTable + 2);
      v58 = v127 & v160;
      v59 = (unsigned __int64)(v127 & (unsigned int)v160) << 7;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v59 + 64), &LockState);
      v61 = pRemoteEndpointTable;
    }
    while ( v127 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v61[23] * v61[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v62 = (unsigned __int64)v58 << 7;
  v63 = v58;
  v166 = v62;
  v64 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v61 + v62 + 72), v160, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v62 + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-25].Signature, (__int64)v178) )
    {
      v64 = v109;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v62 + 128))
                    / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, v58);
  }
  if ( v64 )
  {
    v128 = (v178[2] & 0x8000) != 0 ? 2LL : 1LL;
    if ( (unsigned __int8)WfpAleIncrementWaitRefEx(&v64[6].Next + 1, v128) )
    {
      v66 = 0;
      if ( ((__int64)v64[2].Next & 0x8000) == 0 )
        _InterlockedExchange64(
          (volatile __int64 *)&v64[34].Next + 1,
          (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v129) >> 64) >> 11);
      if ( !*((_QWORD *)&v64[13].Next + 1) && *((_QWORD *)&v178[13] + 1) )
      {
        *((_QWORD *)&v64[13].Next + 1) = *((_QWORD *)&v178[13] + 1);
        *(_QWORD *)(a16 + 216) = 0LL;
      }
      goto LABEL_118;
    }
  }
  *(_QWORD *)(a16 + 216) = 0LL;
  v66 = 1;
  *(_QWORD *)(a16 + 224) = 0LL;
  v67 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v68 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v69 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v67 < *(_DWORD *)RemoteEndpointLookasideList )
    v69 = v67;
  v70 = *(_QWORD *)(v68 + 8 * v69);
  if ( !*(_BYTE *)(v70 + 112) )
    PplpLazyInitializeLookasideList(RemoteEndpointLookasideList, *(_QWORD *)(v68 + 8 * v69));
  ++*(_DWORD *)(v70 + 20);
  v64 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v70);
  if ( !v64 )
  {
    ++*(_DWORD *)(v70 + 24);
    v64 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v70 + 48))(
                          *(unsigned int *)(v70 + 36),
                          *(unsigned int *)(v70 + 44),
                          *(unsigned int *)(v70 + 40),
                          v70);
  }
  if ( v64 )
    v32 = 0LL;
  else
    v32 = WfpReportSysErrorAsNtStatus(v71, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v32 )
  {
    WfpReportError(v32, (int)"WfpAllocateFromPerProcessorLookasideList");
    v62 = v166;
LABEL_182:
    v104 = 0;
    v105 = 0;
    goto LABEL_183;
  }
  memset(v64, 0, 0x280uLL);
  v72 = 5LL;
  v73 = v178;
  v74 = v64;
  do
  {
    *v74 = *v73;
    v74[1] = v73[1];
    v74[2] = v73[2];
    v74[3] = v73[3];
    v74[4] = v73[4];
    v74[5] = v73[5];
    v74[6] = v73[6];
    v74 += 8;
    v75 = v73[7];
    v73 += 8;
    *(v74 - 1) = v75;
    --v72;
  }
  while ( v72 );
  v62 = v166;
  *((_QWORD *)&v64[37].Next + 1) = v160;
  v32 = 0LL;
  v76 = *((_QWORD *)&v64[37].Next + 1);
  v77 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + v62 + 72);
  if ( !v76 )
  {
    v76 = -1LL;
    *((_QWORD *)&v64[37].Next + 1) = -1LL;
  }
  if ( !RtlInsertEntryHashTable(v77, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&v64[36].Next + 1), v76, 0LL) )
  {
    v135 = WfpReportSysErrorAsNtStatus(v78, "RtlCreateHashTable", 3221225495LL);
    v32 = v135;
    if ( v135 )
      WfpReportError(v135, (int)"WfpHashtableInsert");
  }
  if ( v32 )
    goto LABEL_182;
  v79 = SpinLock;
  v161 = (volatile signed __int32 *)(SpinLock + 13);
  v80 = *((_BYTE *)SpinLock + 109);
  do
  {
    v81 = *v161;
    if ( (*v161 & 2) != 0 || (v81 & 1) == 0 && (v80 || v81 < 4) )
    {
      v32 = WfpReportSysErrorAsNtStatus(v78, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      goto LABEL_119;
    }
    v78 = v81 + 4;
  }
  while ( v81 != _InterlockedCompareExchange(v161, v78, v81) );
  if ( (byte_1C0206DA9 & 4) != 0 )
  {
    memset(v180, 0, sizeof(v180));
    memset(v179, 0, sizeof(v179));
    v136 = *((_WORD *)&v64[2].Next + 4);
    INETADDR_SETSOCKADDR(
      v136,
      (__int64)v180,
      *((__int128 **)&v64[30].Next + 1),
      scopeid_unspecified.Value,
      *((_WORD *)&v64[2].Next + 5));
    INETADDR_SETSOCKADDR(
      v136,
      (__int64)v179,
      (__int128 *)v64[1].Next,
      scopeid_unspecified.Value,
      *((_WORD *)&v64[2].Next + 6));
    v137 = SOCKADDR_SIZE(v136);
    McTemplateK0qbr0br0xx_EtwWriteTransfer(
      v139,
      (unsigned int)&REMOTEENDPOINT_INSERT,
      v140,
      v137,
      (__int64)v180,
      (__int64)v179,
      v63,
      v138);
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v79 + 6),
    (*((_DWORD *)v79 + 8) >> 4) & 1,
    a11,
    a12,
    (_DWORD *)(a16 + 384),
    (__int64)(&v64[20].Next + 1));
  _InterlockedOr((volatile signed __int32 *)&v64[2], 0x1000u);
  v82 = &v64[6].Next + 1;
  *((_DWORD *)&v64[6].Next + 2) = 1;
  *((_WORD *)&v64[6].Next + 6) = 256;
  v64[7].Next = v64;
  *((_QWORD *)&v64[7].Next + 1) = WfpAleFreeRemoteEndpoint;
  if ( *(_QWORD *)(a16 + 72) )
  {
    KfdAleRemoveFlowContextTable();
    v32 = KfdAleInitializeFlowTable(&v64[3], *(_QWORD *)(a16 + 72));
    if ( !v32 )
    {
      *((_QWORD *)&v64[5].Next + 1) = *(_QWORD *)(a16 + 88);
      *(_QWORD *)(a16 + 88) = 0LL;
      *(_QWORD *)(a16 + 72) = 0LL;
      goto LABEL_86;
    }
LABEL_207:
    v62 = v166;
    v104 = 1;
    v105 = 1;
LABEL_183:
    if ( v64 && v66 )
    {
      if ( v105 )
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v62 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&v64[36].Next + 1),
          0LL);
      if ( v157 )
      {
        v130 = *((_QWORD *)&v64[32].Next + 1);
        Next = v64[33].Next;
        if ( *(PSLIST_ENTRY *)(v130 + 8) == (PSLIST_ENTRY)(&v64[32].Next + 1)
          && Next->Next == (_SLIST_ENTRY *)(&v64[32].Next + 1) )
        {
          Next->Next = (_SLIST_ENTRY *)v130;
          *(_QWORD *)(v130 + 8) = Next;
          WfpAleDecrementWaitRef((__int64)(&v64[6].Next + 1));
          goto LABEL_191;
        }
LABEL_225:
        __fastfail(3u);
      }
LABEL_191:
      v132 = SpinLock;
      if ( ((__int64)v64[2].Next & 0x20000) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)v132 + 2) )
          ;
        v133 = v64[38].Next;
        v134 = (PSLIST_ENTRY *)*((_QWORD *)&v64[38].Next + 1);
        if ( *(&v133->Next + 1) != &v64[38] || *v134 != &v64[38] )
          goto LABEL_225;
        *v134 = v133;
        *((_QWORD *)&v133->Next + 1) = v134;
        _InterlockedAnd((volatile signed __int32 *)&v64[2], 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( v158 )
      {
        WfpAleDisableWaitRef(&v64[6].Next + 1);
        WfpAleDecrementWaitRef((__int64)(&v64[6].Next + 1));
      }
      if ( v104 )
        WfpAleDecrementWaitRef((__int64)(v132 + 13));
    }
    goto LABEL_120;
  }
  v32 = KfdAleInitializeFlowTable(&v64[3], 0LL);
  if ( v32 )
    goto LABEL_207;
LABEL_86:
  *v82 += 4;
  KeInitializeSpinLock((PKSPIN_LOCK)v64);
  *((_DWORD *)&v64->Next + 2) = 0;
  v32 = 0LL;
  v83 = SpinLock;
  v84 = *((_DWORD *)SpinLock + 42);
  if ( (v84 & 4) != 0 )
  {
    IPSecSetRequireSecurityOnEndpoint(v64);
    v84 = *((_DWORD *)v83 + 42);
  }
  *((_DWORD *)&v64[10].Next + 2) |= v84 & 0x7000884;
  WfpAleCopySecureSocketInfoFromParent(v83, v64);
  if ( v170 )
  {
    v32 = WfpAleProcessPostClassifySocketOptions((__int64)v64, (__int64)v170);
    if ( v32 )
      goto LABEL_246;
  }
  if ( a13 && a19 == 1 && (v86 = (int)v64[2].Next, (v86 & 0x4000) != 0) )
  {
    v87 = 1;
  }
  else
  {
    v86 = (int)v64[2].Next;
    v87 = 0;
  }
  if ( (v86 & 0x8000) != 0 || v87 )
  {
    HIDWORD(v64[39].Next) = a17;
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v83, &LockHandle);
    while ( *((_DWORD *)v83 + 2) )
      ;
    v88 = a17;
    v89 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( !a17 )
      v88 = (BYTE4(v64[31].Next) & 2) != 0 ? 5 : 60;
    *((_DWORD *)&v64[33].Next + 3) = v88;
    v90 = (char **)(&v64[32].Next + 1);
    *((_QWORD *)&v64[34].Next + 1) = v89;
    v91 = (char *)pRemoteEndpointTable + v166 + 112;
    v92 = (_SLIST_ENTRY *)*((_QWORD *)v91 + 1);
    if ( (char *)v92->Next != v91 )
      goto LABEL_225;
    v64[33].Next = v92;
    *v90 = v91;
    v92->Next = (_SLIST_ENTRY *)v90;
    v170 = &v64[6].Next + 1;
    v162 = (volatile signed __int32 *)(&v64[6].Next + 1);
    *((_QWORD *)v91 + 1) = v90;
    v93 = *((_BYTE *)&v64[6].Next + 13);
    do
      v94 = *v162;
    while ( (*v162 & 2) == 0
         && ((v94 & 1) != 0 || !v93 && v94 >= 4)
         && v94 != _InterlockedCompareExchange(v162, v94 + 4, v94) );
    p_Next = &v64[38].Next;
    v96 = v83[70] + 16 * v63;
    v66 = 1;
    v157 = 1;
    v97 = *(_QWORD **)(v96 + 8);
    if ( *v97 != v96 )
      goto LABEL_225;
    *p_Next = v96;
    *((_QWORD *)&v64[38].Next + 1) = v97;
    *v97 = p_Next;
    *(_QWORD *)(v96 + 8) = p_Next;
    _InterlockedOr((volatile signed __int32 *)&v64[2], 0x20000u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v98 = v172;
  if ( !v172 )
    goto LABEL_114;
  if ( a13 )
  {
    v99 = v168;
    v100 = 0LL;
  }
  else
  {
    v100 = v173;
    v99 = 0LL;
  }
  v101 = v172[6];
  ProfileIdFromPacketInbound = 0;
  v171 = 0LL;
  if ( v101[5] == 131 )
  {
    if ( v99 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v172,
                                             v169,
                                             0,
                                             v99,
                                             (__int64)&v171,
                                             0LL);
      v145 = v171;
      v146 = OutgoingPhysicalInterfaceForTunnel;
      if ( v171 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v171 + 14);
        IppDereferenceInterface(v171);
      }
      if ( v146 == -1073741802 || v146 == -1073741267 )
        IppResolveNeighbor(v99, 0LL, 1, 0);
      if ( !ProfileIdFromPacketInbound && v98[6][6] == 14 )
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v145, v142, v143, v144);
      v66 = 1;
      goto LABEL_113;
    }
    if ( v100 )
      goto LABEL_137;
  }
  else
  {
    if ( !v99 && v100 )
    {
LABEL_137:
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v172, v85, v100);
      goto LABEL_113;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v172 + 14);
  }
LABEL_113:
  v103 = (_SLIST_ENTRY *)v98[2];
  *((_QWORD *)&v64[17].Next + 1) = 0LL;
  v64[18].Next = 0LL;
  *((_QWORD *)&v64[18].Next + 1) = 0LL;
  v64[19].Next = 0LL;
  v64[17].Next = v103;
  LOWORD(v64[18].Next) = 257;
  HIDWORD(v64[18].Next) = ProfileIdFromPacketInbound;
  *((_DWORD *)&v64[18].Next + 3) = ProfileIdFromPacketInbound;
  LODWORD(v103) = *((_DWORD *)&v64[23].Next + 2);
  *((_BYTE *)&v64[18].Next + 8) |= 1u;
  LODWORD(v64[19].Next) = (_DWORD)v103;
LABEL_114:
  v168 = (__int64)(&v64[6].Next + 1);
  *v82 += 4;
  if ( ((__int64)v64[2].Next & 0x8000) != 0 )
  {
    v168 = (__int64)(&v64[6].Next + 1);
    *v82 += 4;
  }
  v62 = v166;
  if ( v174 )
    *v174 = 1;
LABEL_118:
  v158 = v66;
  *v175 = v64;
LABEL_119:
  v104 = 0;
  v105 = v66;
  if ( v32 )
    goto LABEL_183;
LABEL_120:
  v106 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v107 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v107 == 4 )
      *v107 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v106[v166 + 64], &LockState);
  if ( !v66 )
  {
LABEL_158:
    if ( a2 == 2 )
    {
      if ( ListEntry )
      {
        v122 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v123 = *((_QWORD *)V4AddressLookasideList + 4);
        v124 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
        if ( v122 < *(_DWORD *)V4AddressLookasideList )
          v124 = v122;
        v125 = *(_QWORD *)(v123 + 8 * v124);
        if ( !*(_BYTE *)(v125 + 112) )
          PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v123 + 8 * v124));
        ++*(_DWORD *)(v125 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v125) < *(_WORD *)(v125 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v125, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v125 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v125 + 56))(ListEntry, v125);
        }
      }
      if ( !v165 )
        goto LABEL_124;
      v147 = V4AddressLookasideList;
    }
    else
    {
      if ( ListEntry )
      {
        v148 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v149 = *((_QWORD *)V6AddressLookasideList + 4);
        v150 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
        if ( v148 < *(_DWORD *)V6AddressLookasideList )
          v150 = v148;
        v151 = *(_QWORD *)(v149 + 8 * v150);
        if ( !*(_BYTE *)(v151 + 112) )
          PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v149 + 8 * v150));
        ++*(_DWORD *)(v151 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v151) < *(_WORD *)(v151 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v151, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v151 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v151 + 56))(ListEntry, v151);
        }
      }
      if ( !v165 )
        goto LABEL_124;
      v147 = V6AddressLookasideList;
    }
    v152 = v147[4];
    v153 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v154 = (unsigned int)(*(_DWORD *)v147 - 1);
    if ( v153 < *(_DWORD *)v147 )
      v154 = v153;
    v155 = *(_QWORD *)(v152 + 8 * v154);
    if ( !*(_BYTE *)(v155 + 112) )
      PplpLazyInitializeLookasideList(v147, *(_QWORD *)(v152 + 8 * v154));
    ++*(_DWORD *)(v155 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v155) < *(_WORD *)(v155 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v155, v165);
    }
    else
    {
      v156 = *(void (__fastcall **)(PSLIST_ENTRY, __int64))(v155 + 56);
      ++*(_DWORD *)(v155 + 32);
      v156(v165, v155);
    }
  }
LABEL_124:
  if ( v32 )
LABEL_246:
    WfpReportError(v32, (int)"WfpAleInsertRemoteEndpoint");
  return v32;
}
