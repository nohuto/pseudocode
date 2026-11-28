/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C002D1F4
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002B388 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x1C002DFD4 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpLruCleanupDpc @ 0x1C00305E8 (WfpLruCleanupDpc.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0055120 (WfpAlepIsSameEndpoint.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleInitializeEpochContext @ 0x1C006C000 (WfpAleInitializeEpochContext.c)
 *     WfpAleDisableWaitRef @ 0x1C0078640 (WfpAleDisableWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A870 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C0135CF8 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01831A0 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01C102C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        unsigned __int16 a11,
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
  __int64 v98; // r12
  __int64 v99; // r13
  __int64 v100; // rcx
  __int64 v101; // rax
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
  __int64 v141; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  _QWORD *v143; // rcx
  unsigned int v144; // r8d
  __int64 v145; // r9
  __int64 v146; // rax
  __int64 v147; // rbx
  __int64 v148; // r9
  unsigned int v149; // r8d
  __int64 v150; // rax
  __int64 v151; // rbx
  void (__fastcall *v152)(PSLIST_ENTRY, __int64); // rax
  char v153; // [rsp+43h] [rbp-BDh]
  char v154; // [rsp+44h] [rbp-BCh]
  ULONG_PTR v156; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v157; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v158; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h] BYREF
  PSLIST_ENTRY v161; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v162; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK SpinLock; // [rsp+70h] [rbp-90h]
  __int64 v164; // [rsp+78h] [rbp-88h]
  __int64 v165; // [rsp+80h] [rbp-80h]
  _SLIST_ENTRY **v166; // [rsp+88h] [rbp-78h]
  PVOID v167; // [rsp+90h] [rbp-70h] BYREF
  __int64 v168; // [rsp+98h] [rbp-68h]
  __int64 v169; // [rsp+A0h] [rbp-60h]
  _BYTE *v170; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY *v171; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v174[40]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v175[128]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v176[128]; // [rsp+3F0h] [rbp+2F0h] BYREF

  v23 = a10;
  ListEntry = 0LL;
  v161 = 0LL;
  v165 = a5;
  v164 = a14;
  v169 = a15;
  v166 = a21;
  v170 = a23;
  SpinLock = a1;
  v154 = 0;
  v153 = 0;
  *a22 = 0LL;
  v171 = a22;
  v168 = a4;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    v25 = 16;
    if ( (byte_1C0207DE9 & 0x10) == 0 )
      goto LABEL_4;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v114 = KeReadStateEvent(LowMemoryEvent);
    v115 = KeReadStateEvent(HighNonPagedPoolEvent);
    v116 = KeReadStateEvent(HighMemoryEvent);
    v117 = &HIGH_MEMORY;
    goto LABEL_153;
  }
  if ( (byte_1C0207DE9 & 8) != 0 )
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
  if ( (byte_1C0207DE9 & 0x10) != 0 )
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
  memset(v174, 0, sizeof(v174));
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
    v161 = v38;
    v32 = v38 ? 0LL : WfpReportSysErrorAsNtStatus(v37, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v32 )
    {
LABEL_157:
      WfpReportError(v32, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_158;
    }
    v39 = v165;
    LODWORD(v31->Next) = ***(_DWORD ***)(v165 + 16);
    v23 = a10;
    LODWORD(v38->Next) = a7->Next;
    LODWORD(v174[31]) = 4;
  }
  else
  {
    v32 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &ListEntry);
    if ( v32 )
      goto LABEL_158;
    v32 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &v161);
    if ( v32 )
      goto LABEL_158;
    v39 = v165;
    *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v165 + 16);
    *v161 = *a7;
    LODWORD(v174[31]) = 16;
  }
  v40 = LODWORD(v174[2]) | 2;
  BYTE2(v174[39]) = 0;
  LODWORD(v174[2]) |= 2u;
  if ( a13 )
    LODWORD(v174[2]) = v40 | 0x100000;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)&v174[2], 0x1000000u);
  v41 = SpinLock;
  if ( (SpinLock[4] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v174[2], 0x10u);
  *((_QWORD *)&v174[30] + 1) = ListEntry;
  *(_QWORD *)&v174[1] = v161;
  if ( a2 == 2 )
    v25 = 4;
  BYTE4(v174[31]) = a19;
  BYTE5(v174[31]) = a20;
  v42 = *(_QWORD *)(v39 + 8);
  *((_QWORD *)&v174[31] + 1) = v41;
  WORD4(v174[2]) = a2;
  DWORD2(v174[1]) = a3;
  LOBYTE(v174[39]) = a13;
  *(_QWORD *)&v174[30] = *(_QWORD *)(v42 + 16);
  LODWORD(v174[31]) = v25;
  if ( a16 )
  {
    v43 = *(_DWORD *)(a16 + 32);
    v44 = *(_OWORD *)(a16 + 152);
    *(_OWORD *)((char *)&v174[8] + 8) = *(_OWORD *)(a16 + 136);
    v45 = *(_OWORD *)(a16 + 168);
    *(_OWORD *)((char *)&v174[9] + 8) = v44;
    v46 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)((char *)&v174[10] + 8) = v45;
    v47 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)((char *)&v174[11] + 8) = v46;
    v48 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)((char *)&v174[12] + 8) = v47;
    v49 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)((char *)&v174[13] + 8) = v48;
    *((_QWORD *)&v174[15] + 1) = *(_QWORD *)(a16 + 248);
    *(_OWORD *)((char *)&v174[14] + 8) = v49;
    if ( (v43 & 0x8000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v174[2], 0x8000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v174[2], 0x10000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x2000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v174[2], 0x2000000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x4000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v174[2], 0x4000000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v174[2], 0x8000000u);
    v50 = *(_OWORD *)(a16 + 448);
    v51 = *(_OWORD *)(a16 + 464);
    HIDWORD(v174[27]) = *(_DWORD *)(a16 + 444);
    v174[28] = v50;
    v174[29] = v51;
  }
  v52 = DWORD2(v174[16]);
  if ( a18 )
    v52 = a18;
  DWORD2(v174[16]) = v52;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v110 = *(_BYTE *)(v23 + 4);
    HIDWORD(v174[2]) = *(_DWORD *)v23;
    BYTE1(v174[36]) = *(_BYTE *)(v23 + 5);
    LOBYTE(v174[36]) = v110;
    BYTE2(v174[36]) = v110;
  }
  else
  {
    WORD5(v174[2]) = a6;
    WORD6(v174[2]) = a8;
  }
  v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v174[1], LODWORD(v174[31]), 0LL);
  v54 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v174[2] + 12, 4LL, 0LL) ^ v53;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v174[2] + 10, 2LL, 0LL) ^ v54;
  if ( DWORD2(v174[1]) == 58 )
  {
    if ( WORD4(v174[2]) != 23
      || (unsigned __int8)(LOBYTE(v174[36]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v174[36]) + 0x80) <= 1u )
    {
      goto LABEL_51;
    }
  }
  else
  {
    if ( DWORD2(v174[1]) != 1 )
      goto LABEL_51;
    if ( WORD4(v174[2]) != 2 )
      goto LABEL_51;
    if ( LOBYTE(v174[36]) <= 0x12u )
    {
      v112 = 419585;
      if ( _bittest(&v112, LOBYTE(v174[36])) )
        goto LABEL_51;
    }
  }
  v111 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v174[36], 1LL, 0LL) ^ v55;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v174[36] + 1, 1LL, 0LL) ^ v111;
LABEL_51:
  v56 = v55 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v174[31] + 8, 8LL, 0LL) | 0x80000000;
  v156 = v56;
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
      WfpReleaseFastWriteLock((char *)v61 + v59 + 64, &LockState);
      v127 = *((_DWORD *)pRemoteEndpointTable + 2);
      v58 = v127 & v156;
      v59 = (unsigned __int64)(v127 & (unsigned int)v156) << 7;
      WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v59 + 64, &LockState);
      v61 = pRemoteEndpointTable;
    }
    while ( v127 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v61[23] * v61[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v62 = (unsigned __int64)v58 << 7;
  v63 = v58;
  v162 = v62;
  v64 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v61 + v62 + 72), v156, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v62 + 72), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-25].Signature, v174) )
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
    v128 = (v174[2] & 0x8000) != 0 ? 2LL : 1LL;
    if ( (unsigned __int8)WfpAleIncrementWaitRefEx(&v64[6].Next + 1, v128) )
    {
      v66 = 0;
      if ( ((__int64)v64[2].Next & 0x8000) == 0 )
        _InterlockedExchange64(
          (volatile __int64 *)&v64[34].Next + 1,
          (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v129) >> 64) >> 11);
      if ( !*((_QWORD *)&v64[13].Next + 1) && *((_QWORD *)&v174[13] + 1) )
      {
        *((_QWORD *)&v64[13].Next + 1) = *((_QWORD *)&v174[13] + 1);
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
    WfpReportError(v32, "WfpAllocateFromPerProcessorLookasideList");
    v62 = v162;
LABEL_182:
    v104 = 0;
    v105 = 0;
    goto LABEL_183;
  }
  memset(v64, 0, 0x280uLL);
  v72 = 5LL;
  v73 = v174;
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
  v62 = v162;
  *((_QWORD *)&v64[37].Next + 1) = v156;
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
      WfpReportError(v135, "WfpHashtableInsert");
  }
  if ( v32 )
    goto LABEL_182;
  v79 = SpinLock;
  v157 = (volatile signed __int32 *)(SpinLock + 13);
  v80 = *((_BYTE *)SpinLock + 109);
  do
  {
    v81 = *v157;
    if ( (*v157 & 2) != 0 || (v81 & 1) == 0 && (v80 || v81 < 4) )
    {
      v32 = WfpReportSysErrorAsNtStatus(v78, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      goto LABEL_119;
    }
    v78 = v81 + 4;
  }
  while ( v81 != _InterlockedCompareExchange(v157, v78, v81) );
  if ( (byte_1C0207DE9 & 4) != 0 )
  {
    memset(v176, 0, sizeof(v176));
    memset(v175, 0, sizeof(v175));
    v136 = *((_WORD *)&v64[2].Next + 4);
    INETADDR_SETSOCKADDR(
      v136,
      (__int64)v176,
      *((__int128 **)&v64[30].Next + 1),
      scopeid_unspecified.Value,
      *((_WORD *)&v64[2].Next + 5));
    INETADDR_SETSOCKADDR(
      v136,
      (__int64)v175,
      (__int128 *)v64[1].Next,
      scopeid_unspecified.Value,
      *((_WORD *)&v64[2].Next + 6));
    v137 = SOCKADDR_SIZE(v136);
    McTemplateK0qbr0br0xx_EtwWriteTransfer(
      v139,
      (unsigned int)&REMOTEENDPOINT_INSERT,
      v140,
      v137,
      (__int64)v176,
      (__int64)v175,
      v63,
      v138);
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v79 + 6),
    (*((_DWORD *)v79 + 8) >> 4) & 1,
    a11,
    a12,
    a16 + 384,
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
    v62 = v162;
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
      if ( v153 )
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
      if ( v154 )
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
  if ( v166 )
  {
    v32 = WfpAleProcessPostClassifySocketOptions((__int64)v64, (__int64)v166);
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
    v91 = (char *)pRemoteEndpointTable + v162 + 112;
    v92 = (_SLIST_ENTRY *)*((_QWORD *)v91 + 1);
    if ( (char *)v92->Next != v91 )
      goto LABEL_225;
    v64[33].Next = v92;
    *v90 = v91;
    v92->Next = (_SLIST_ENTRY *)v90;
    v166 = &v64[6].Next + 1;
    v158 = (volatile signed __int32 *)(&v64[6].Next + 1);
    *((_QWORD *)v91 + 1) = v90;
    v93 = *((_BYTE *)&v64[6].Next + 13);
    do
      v94 = *v158;
    while ( (*v158 & 2) == 0
         && ((v94 & 1) != 0 || !v93 && v94 >= 4)
         && v94 != _InterlockedCompareExchange(v158, v94 + 4, v94) );
    p_Next = &v64[38].Next;
    v96 = v83[70] + 16 * v63;
    v66 = 1;
    v153 = 1;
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
  v98 = v168;
  if ( !v168 )
    goto LABEL_114;
  if ( a13 )
  {
    v99 = v164;
    v100 = 0LL;
  }
  else
  {
    v100 = v169;
    v99 = 0LL;
  }
  v101 = *(_QWORD *)(v168 + 48);
  ProfileIdFromPacketInbound = 0;
  v167 = 0LL;
  if ( *(_DWORD *)(v101 + 20) == 131 )
  {
    if ( v99 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             v168,
                                             v165,
                                             0,
                                             v99,
                                             (__int64)&v167,
                                             0LL);
      if ( v167 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v167 + 14);
        IppDereferenceInterface(v167);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v141) = 1;
        IppResolveNeighbor(v99, 0LL, v141, 0LL);
      }
      if ( !ProfileIdFromPacketInbound && *(_DWORD *)(*(_QWORD *)(v98 + 48) + 24LL) == 14 )
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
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
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v168, v85, v100);
      goto LABEL_113;
    }
    ProfileIdFromPacketInbound = *(_DWORD *)(v168 + 56);
  }
LABEL_113:
  v103 = *(_SLIST_ENTRY **)(v98 + 16);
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
  v164 = (__int64)(&v64[6].Next + 1);
  *v82 += 4;
  if ( ((__int64)v64[2].Next & 0x8000) != 0 )
  {
    v164 = (__int64)(&v64[6].Next + 1);
    *v82 += 4;
  }
  v62 = v162;
  if ( v170 )
    *v170 = 1;
LABEL_118:
  v154 = v66;
  *v171 = v64;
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
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v106[v162 + 64], &LockState);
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
      if ( !v161 )
        goto LABEL_124;
      v143 = V4AddressLookasideList;
    }
    else
    {
      if ( ListEntry )
      {
        v144 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v145 = *((_QWORD *)V6AddressLookasideList + 4);
        v146 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
        if ( v144 < *(_DWORD *)V6AddressLookasideList )
          v146 = v144;
        v147 = *(_QWORD *)(v145 + 8 * v146);
        if ( !*(_BYTE *)(v147 + 112) )
          PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v145 + 8 * v146));
        ++*(_DWORD *)(v147 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v147) < *(_WORD *)(v147 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v147, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v147 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v147 + 56))(ListEntry, v147);
        }
      }
      if ( !v161 )
        goto LABEL_124;
      v143 = V6AddressLookasideList;
    }
    v148 = v143[4];
    v149 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v150 = (unsigned int)(*(_DWORD *)v143 - 1);
    if ( v149 < *(_DWORD *)v143 )
      v150 = v149;
    v151 = *(_QWORD *)(v148 + 8 * v150);
    if ( !*(_BYTE *)(v151 + 112) )
      PplpLazyInitializeLookasideList(v143, *(_QWORD *)(v148 + 8 * v150));
    ++*(_DWORD *)(v151 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v151) < *(_WORD *)(v151 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v151, v161);
    }
    else
    {
      v152 = *(void (__fastcall **)(PSLIST_ENTRY, __int64))(v151 + 56);
      ++*(_DWORD *)(v151 + 32);
      v152(v161, v151);
    }
  }
LABEL_124:
  if ( v32 )
LABEL_246:
    WfpReportError(v32, "WfpAleInsertRemoteEndpoint");
  return v32;
}
