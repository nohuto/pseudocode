/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C00609F8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     AleCacheConnectBypass @ 0x1C0086124 (AleCacheConnectBypass.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
 *     IppValidatePath @ 0x1C00976A8 (IppValidatePath.c)
 *     WfpRestructureHashtable @ 0x1C00981C4 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0098240 (WfpHashtableInsert.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009E080 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_q @ 0x1C00F5D28 (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FB98 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizePort @ 0x1C0132E10 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01337E4 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C01339DC (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D3D8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140498 (WfpAleAuditEvent.c)
 *     WfpQueryForSingleProfile @ 0x1C01C102C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        KSPIN_LOCK a11)
{
  unsigned __int16 v12; // cx
  __int64 v13; // r10
  char *PoolWithTag; // r15
  __int64 v15; // r13
  __int64 v16; // rax
  bool v17; // zf
  KSPIN_LOCK v18; // rax
  unsigned __int16 v19; // r12
  __int64 v20; // rdi
  char *v21; // rsi
  int v22; // edx
  _DWORD *v23; // rcx
  ULONG_PTR v24; // r8
  _RTL_DYNAMIC_HASH_TABLE *v25; // rcx
  __int64 v26; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v27; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v30; // r9
  unsigned __int32 v31; // edx
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int16 v35; // si
  __int64 v36; // rdx
  __int64 v37; // rax
  KSPIN_LOCK v38; // rcx
  _QWORD *v39; // rdx
  void *v40; // rax
  void *v41; // rcx
  __int64 v42; // rax
  void *v43; // rax
  void *v44; // xmm1_8
  KSPIN_LOCK v45; // rdx
  __int64 v46; // rsi
  KIRQL v47; // al
  unsigned int LockArray_high; // r14d
  KIRQL v49; // r12
  __int64 v50; // rdi
  __int64 v51; // rdi
  __int64 v52; // r14
  _DWORD *v53; // rax
  __int64 v54; // rdi
  char *v55; // rsi
  int v56; // edx
  _DWORD *v57; // rcx
  unsigned __int16 v58; // si
  __int64 v59; // rax
  unsigned int v60; // esi
  int v61; // edi
  __int64 v62; // rax
  KSPIN_LOCK v63; // rax
  int v64; // eax
  unsigned __int64 v65; // rsi
  int v66; // r13d
  int v67; // r12d
  int v68; // edi
  int v69; // r14d
  int v70; // r8d
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rax
  char v73; // al
  PIO_WORKITEM *v74; // rcx
  __int64 v75; // rdx
  int v76; // ecx
  unsigned __int8 v78; // r9
  char *v79; // rcx
  char v80; // al
  char v83; // r8
  char v84; // al
  char v85; // dl
  __int64 v86; // rax
  __int64 v87; // rcx
  volatile signed __int32 *v88; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  unsigned int v96; // eax
  __int64 v97; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v99; // rcx
  int v100; // esi
  int v101; // eax
  __int64 v102; // rax
  __int16 v103[7]; // [rsp+A2h] [rbp-7Eh] BYREF
  char v104; // [rsp+B0h] [rbp-70h]
  char v105; // [rsp+B1h] [rbp-6Fh]
  __int64 v106; // [rsp+B8h] [rbp-68h]
  int v107; // [rsp+C0h] [rbp-60h]
  unsigned int v108; // [rsp+C4h] [rbp-5Ch]
  __int64 v109; // [rsp+C8h] [rbp-58h]
  __int64 v110; // [rsp+D0h] [rbp-50h]
  __int16 v111; // [rsp+D8h] [rbp-48h] BYREF
  __int16 v112; // [rsp+DCh] [rbp-44h] BYREF
  int v113; // [rsp+E0h] [rbp-40h] BYREF
  int v114; // [rsp+E4h] [rbp-3Ch] BYREF
  __int64 v115; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v116; // [rsp+F0h] [rbp-30h] BYREF
  int v117; // [rsp+F8h] [rbp-28h] BYREF
  int v118; // [rsp+FCh] [rbp-24h] BYREF
  PVOID Context; // [rsp+100h] [rbp-20h]
  PKSPIN_LOCK v120; // [rsp+108h] [rbp-18h]
  __int128 v121; // [rsp+110h] [rbp-10h] BYREF
  __int128 v122; // [rsp+120h] [rbp+0h]
  __int128 v123; // [rsp+130h] [rbp+10h] BYREF
  void *v124; // [rsp+140h] [rbp+20h] BYREF
  __int64 v125; // [rsp+148h] [rbp+28h]
  __int64 v126[2]; // [rsp+150h] [rbp+30h] BYREF
  __int64 v127[2]; // [rsp+160h] [rbp+40h] BYREF
  PVOID v128; // [rsp+170h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+178h] [rbp+58h] BYREF
  __int64 v130; // [rsp+188h] [rbp+68h] BYREF
  __int64 v131; // [rsp+190h] [rbp+70h] BYREF
  unsigned __int64 v132; // [rsp+198h] [rbp+78h] BYREF
  unsigned __int64 v133; // [rsp+1A0h] [rbp+80h] BYREF
  unsigned __int64 v134; // [rsp+1A8h] [rbp+88h] BYREF
  __int64 v135; // [rsp+1B0h] [rbp+90h] BYREF
  __int64 v136; // [rsp+1B8h] [rbp+98h]
  __int64 v137; // [rsp+1C0h] [rbp+A0h]
  __int128 v138; // [rsp+1C8h] [rbp+A8h] BYREF
  __int128 v139; // [rsp+1D8h] [rbp+B8h]
  __int128 v140; // [rsp+1E8h] [rbp+C8h]
  void *v141; // [rsp+1F8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+218h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+230h] [rbp+110h] BYREF
  __int128 v145; // [rsp+248h] [rbp+128h]
  __int128 v146; // [rsp+258h] [rbp+138h]
  __int128 v147; // [rsp+268h] [rbp+148h]
  __int64 v148[2]; // [rsp+278h] [rbp+158h] BYREF
  __int128 v149; // [rsp+288h] [rbp+168h]
  __int64 v150; // [rsp+298h] [rbp+178h]
  void *UserData; // [rsp+2A0h] [rbp+180h] BYREF
  int v152; // [rsp+2A8h] [rbp+188h]
  int v153; // [rsp+2ACh] [rbp+18Ch]
  void *v154; // [rsp+2B0h] [rbp+190h]
  int v155; // [rsp+2B8h] [rbp+198h]
  int v156; // [rsp+2BCh] [rbp+19Ch]
  __int64 *v157; // [rsp+2C0h] [rbp+1A0h]
  _QWORD v158[17]; // [rsp+2C8h] [rbp+1A8h]

  v12 = a5;
  v13 = a4;
  v136 = a10;
  PoolWithTag = 0LL;
  v109 = a4;
  v15 = 0LL;
  v141 = 0LL;
  v150 = 0LL;
  v103[1] = a3;
  v106 = a2;
  v120 = (PKSPIN_LOCK)a6;
  v104 = a9;
  LOBYTE(v103[0]) = 0;
  LOWORD(v107) = 0;
  Context = 0LL;
  v110 = 0LL;
  v135 = 0LL;
  *(_OWORD *)v127 = 0LL;
  *(_OWORD *)v126 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  *(_OWORD *)v148 = 0LL;
  v149 = 0LL;
  if ( dword_1C01FF888 != 0 )
  {
    v16 = KeQueryInterruptTimePrecise(&v135);
    a2 = v106;
    v13 = v109;
    v12 = a5;
  }
  else
  {
    v16 = MEMORY[0xFFFFF78000000008];
  }
  v125 = v16;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  v17 = *((_DWORD *)SpinLock + 172) == 1;
  *((_QWORD *)SpinLock + 42) = 0LL;
  *((_QWORD *)SpinLock + 44) = 0LL;
  *((_QWORD *)SpinLock + 46) = 0LL;
  if ( v17 || (v18 = *((_QWORD *)SpinLock + 69)) != 0 && *(_DWORD *)(v18 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, v13, v12);
  v19 = SpinLock[20];
  LOWORD(v108) = v19;
  if ( a11 )
  {
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 54), a2, a3);
      v90 = 80LL;
      v91 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
      if ( (_WORD)v91 != 23 )
        v90 = 76LL;
      v92 = OriginalRedirectRecordInList + v90;
    }
    else
    {
      v92 = v109;
      v91 = v19;
    }
    v93 = WfpAleValidateRemoteAddressAndProxyInRecord(v92, v91, a11);
    LODWORD(v32) = v93;
    if ( v93 )
      goto LABEL_162;
    if ( !*((_QWORD *)SpinLock + 91) )
    {
      NetioNrtReferenceRecord(a11);
      *((_QWORD *)SpinLock + 91) = a11;
    }
  }
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x100000u);
  _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x80u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v105 = *(_BYTE *)(v106 + 24);
  v20 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v21 = (char *)endpointHandleTable + v20;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v20 + 64), &LockHandle);
  v22 = 0;
  if ( *((int *)v21 + 18) >= 0 )
  {
    v23 = v21 + 128;
    do
    {
      while ( *v23 )
        ;
      ++v22;
      v23 += 16;
    }
    while ( v22 <= *((_DWORD *)v21 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v20 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v20 + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
    v24 = *((_QWORD *)SpinLock + 67);
    v25 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v20 + 384);
    if ( !v24 )
    {
      *((_QWORD *)SpinLock + 67) = -1LL;
      v24 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v25, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 260), v24, 0LL) )
    {
      v94 = WfpReportSysErrorAsNtStatus(v26, "RtlCreateHashTable", 3221225495LL);
      if ( v94 )
        WfpReportError(v94, "WfpHashtableInsert");
    }
    v27 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v20 + 384);
    TableSize = v27->TableSize;
    NumEntries = v27->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v27) && NumEntries > 3 * v27->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v27) && NumEntries < v27->TableSize )
        ;
    }
    *(_QWORD *)&v103[3] = SpinLock + 52;
    v30 = *((_BYTE *)SpinLock + 109);
    do
      v31 = **(_DWORD **)&v103[3];
    while ( (**(_DWORD **)&v103[3] & 2) == 0
         && ((v31 & 1) != 0 || !v30 && v31 >= 4)
         && v31 != _InterlockedCompareExchange(*(volatile signed __int32 **)&v103[3], v31 + 4, v31) );
    v15 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v137 = *((_QWORD *)SpinLock + 68);
  v32 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v95 = WfpReportSysErrorAsNtStatus(v34, "ExAllocatePoolWithTag", 3221225495LL);
    v32 = v95;
    if ( v95 )
      WfpReportError(v95, "WfpPoolAllocNonPaged");
  }
  if ( v32 )
  {
LABEL_162:
    LODWORD(v52) = v106;
    goto LABEL_67;
  }
  memset(PoolWithTag, 0, 0x158uLL);
  v35 = 48;
  if ( v19 == 2 )
  {
    v107 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
    {
      SpinLock[200] = 48;
      KfdGetLayerCacheEpoch(48LL, SpinLock + 188);
      _InterlockedIncrement(&dword_1C0208710);
      goto LABEL_162;
    }
    *((_QWORD *)PoolWithTag + 7) = &dword_1C020870C;
    *(_QWORD *)&v103[3] = L")";
    *((_QWORD *)PoolWithTag + 6) = &dword_1C0208710;
    v36 = 3LL;
    LODWORD(v127[0]) = 3;
    LODWORD(v127[1]) = _byteswap_ulong(***(_DWORD ***)(v106 + 16));
    LODWORD(v126[1]) = _byteswap_ulong(*(_DWORD *)v109);
  }
  else
  {
    LOWORD(v107) = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
    {
      SpinLock[200] = 50;
      KfdGetLayerCacheEpoch(50LL, SpinLock + 188);
      _InterlockedIncrement(&dword_1C0208734);
      goto LABEL_162;
    }
    v36 = 11LL;
    *((_QWORD *)PoolWithTag + 7) = &dword_1C0208730;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C0208734;
    *(_QWORD *)&v103[3] = &unk_1C01C9C9A;
    LODWORD(v127[0]) = 11;
    v87 = **(_QWORD **)(v106 + 16);
    v126[1] = v109;
    v127[1] = v87;
  }
  v17 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
  LODWORD(v126[0]) = v36;
  if ( v17 )
  {
    v37 = InitializeEndpointContextFromParentContext(SpinLock, v36);
    LODWORD(v32) = v37;
    if ( v37 )
      goto LABEL_162;
  }
  if ( !SpinLock[21] )
  {
    v96 = WfpAleAuthorizePort((_DWORD)SpinLock, v106, (unsigned __int16)v103[1], SpinLock[20]);
    if ( v96 )
    {
      LODWORD(v32) = WfpReportSysErrorAsNtStatus(v97, "WFP_ERROR_NONE", v96);
      goto LABEL_162;
    }
  }
  v38 = *((_QWORD *)SpinLock + 61);
  v39 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  v124 = 0LL;
  v17 = SpinLock[20] == 2;
  v122 = 0LL;
  if ( !v17 )
    v35 = 50;
  v113 = 0;
  WORD4(v122) = __ROR2__(a5, 8);
  BYTE10(v122) = *((_BYTE *)SpinLock + 24);
  v121 = 0LL;
  v123 = 0LL;
  *((_QWORD *)&v121 + 1) = *(_QWORD *)(v38 + 16);
  LODWORD(v121) = *(unsigned __int16 *)(v38 + 10);
  *(_QWORD *)&v122 = *(_QWORD *)((char *)v39 + 20);
  v40 = &gAleNullSid;
  v41 = (void *)v39[32];
  v124 = 0LL;
  DWORD2(v123) = 0;
  if ( v41 )
    v40 = v41;
  *(_QWORD *)&v123 = v40;
  v42 = v39[17];
  v146 = 0LL;
  v147 = 0LL;
  v145 = 0LL;
  if ( v42 && (v32 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), (char *)&v123 + 8)) != 0
    || (v32 = KfdCheckConnectBypass(v35, &v121, &v113, v148)) != 0 )
  {
    v43 = v124;
  }
  else
  {
    if ( !v113 )
    {
      HIDWORD(v149) |= 8u;
      LODWORD(v148[0]) = 7;
    }
    v43 = 0LL;
    v138 = v121;
    v139 = v122;
    v44 = v124;
    v140 = v123;
    v124 = 0LL;
    v141 = v44;
  }
  if ( v43 )
  {
    WfpPoolFree(&v124);
    v124 = 0LL;
    DWORD2(v123) = 0;
  }
  if ( v32 )
  {
    WfpReportError(v32, "CheckConnectBypass");
    goto LABEL_162;
  }
  v45 = *(_QWORD *)a6;
  v15 = 0LL;
  Context = 0LL;
  if ( *(_DWORD *)(**(_QWORD **)(v45 + 8) + 20LL) != *(_DWORD *)(a6 + 24) )
  {
    IppValidatePath(a6);
    v45 = *(_QWORD *)a6;
  }
  v46 = **(_QWORD **)(v45 + 8) + 768LL;
  v47 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v49 = v47;
  v50 = ((LockArray_high & *(_DWORD *)(v46 + 8)) + 1LL) << 6;
  memset(&v143, 0, sizeof(v143));
  _InterlockedIncrement((volatile signed __int32 *)(v50 + v46));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v46) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v50 + v46));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v46, &v143);
    _InterlockedIncrement((volatile signed __int32 *)(v50 + v46));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
  }
  v51 = v120[21];
  if ( v51 )
  {
    if ( *(_DWORD *)v51 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v51 + 32), 1LL);
    }
    else if ( *(_DWORD *)v51 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v46 + 8)) + 1LL) << 6) + v46));
  KeLowerIrql(v49);
  if ( v51 )
  {
    v15 = *(_QWORD *)(v51 + 8);
    Context = (PVOID)v15;
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
    v110 = v51;
  }
  else
  {
    v51 = v110;
  }
  v19 = v108;
  v52 = v106;
  *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_WORD *)PoolWithTag + 116) = v103[1];
  v53 = (_DWORD *)v109;
  *((_DWORD *)PoolWithTag + 3) = 2;
  *((_QWORD *)PoolWithTag + 2) = SpinLock;
  *((_WORD *)PoolWithTag + 108) = v19;
  *((_QWORD *)PoolWithTag + 28) = v52;
  if ( v19 == 2 )
    *(_DWORD *)(PoolWithTag + 234) = *v53;
  else
    *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)v53;
  *((_WORD *)PoolWithTag + 125) = a5;
  *((_QWORD *)PoolWithTag + 9) = v125;
  *((_QWORD *)PoolWithTag + 33) = v51;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)PoolWithTag + 32) = v15;
  PoolWithTag[80] = 1;
  memset(&v144, 0, sizeof(v144));
  v54 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v55 = (char *)endpointHandleTable + v54;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v54 + 64), &v144);
  v56 = 0;
  if ( *((int *)v55 + 18) >= 0 )
  {
    v57 = v55 + 128;
    do
    {
      while ( *v57 )
        ;
      ++v56;
      v57 += 16;
    }
    while ( v56 <= *((_DWORD *)v55 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v54 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v54 + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
    WfpHashtableInsert((char *)endpointHandleTable + v54 + 384, SpinLock + 260);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v54 + 384));
    v120 = (PKSPIN_LOCK)(SpinLock + 52);
    WfpAleIncrementWaitRefEx(SpinLock + 52, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&v144);
  v58 = v107;
  v59 = WfpAlepAuthorizeConnect(
          (PKSPIN_LOCK)SpinLock,
          (__int64)v127,
          v103[1],
          v105,
          *(_QWORD *)(*(_QWORD *)(v52 + 8) + 16LL),
          v109,
          (__int64)v126,
          a5,
          v110,
          v15,
          (__int64)PoolWithTag,
          LODWORD(v148[0]) == 4098,
          v104,
          v137,
          (__int64)v103,
          v136,
          (__int64)v148);
  LODWORD(v32) = v59;
  if ( !v59 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids, SpinLock);
    }
    LODWORD(v32) = AleCacheConnectBypass((HIDWORD(v149) >> 4) & 1, v58, SpinLock, &v138);
  }
  do
  {
LABEL_67:
    v60 = v32;
    *(_DWORD *)&v103[3] = v32;
    if ( LOBYTE(v103[0]) )
    {
      v60 = 259;
      goto LABEL_104;
    }
    if ( (int)v32 < 0 )
    {
      v88 = &dword_1C020870C;
      if ( v19 != 2 )
        v88 = &dword_1C0208730;
      _InterlockedIncrement(v88);
      LODWORD(v148[0]) = 4097;
    }
    else
    {
      v61 = 0;
      if ( v15 )
      {
        v62 = *(_QWORD *)(v15 + 48);
        v128 = 0LL;
        if ( *(_DWORD *)(v62 + 20) == 131 )
        {
          v33 = v110;
          if ( v110 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v52,
                                                   0,
                                                   v110,
                                                   (__int64)&v128,
                                                   0LL);
            v99 = v128;
            v100 = OutgoingPhysicalInterfaceForTunnel;
            if ( v128 )
            {
              v61 = *((_DWORD *)v128 + 14);
              IppDereferenceInterface(v128);
            }
            if ( v100 == -1073741802 || v100 == -1073741267 )
              IppResolveNeighbor(v110, 0LL, 1, 0);
            if ( v61 || *(_DWORD *)(*(_QWORD *)(v15 + 48) + 24LL) != 14 )
            {
              v60 = *(_DWORD *)&v103[3];
            }
            else
            {
              v101 = WfpQueryForSingleProfile(v99, v33);
              v60 = *(_DWORD *)&v103[3];
              v61 = v101;
            }
          }
        }
        else
        {
          v61 = *(_DWORD *)(v15 + 56);
        }
        v63 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v63 = 0LL;
      }
      *((_QWORD *)SpinLock + 35) = 0LL;
      *((_QWORD *)SpinLock + 36) = 0LL;
      *((_QWORD *)SpinLock + 37) = 0LL;
      *((_QWORD *)SpinLock + 38) = 0LL;
      *((_QWORD *)SpinLock + 34) = v63;
      SpinLock[144] = 257;
      *((_DWORD *)SpinLock + 73) = v61;
      *((_DWORD *)SpinLock + 75) = v61;
      v64 = *((_DWORD *)SpinLock + 94);
      *((_BYTE *)SpinLock + 296) |= 1u;
      *((_DWORD *)SpinLock + 76) = v64;
      if ( !v15 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x8000u);
    }
    if ( v60 == 259 )
      goto LABEL_104;
    v17 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
    v116 = 0LL;
    v115 = 0LL;
    if ( !v17 )
      break;
    v102 = InitializeEndpointContextFromParentContext(SpinLock, v33);
    LODWORD(v32) = v102;
  }
  while ( v102 );
  v65 = 0LL;
  v66 = v148[0];
  v67 = 1;
  v130 = 0LL;
  if ( dword_1C01FF888 )
  {
    v68 = 82;
    v69 = 85;
    if ( (_WORD)v108 != 2 )
    {
      v69 = 89;
      v68 = 86;
    }
    do
      v67 &= KfdIsLayerEmpty((unsigned __int16)v68++);
    while ( v68 <= v69 );
    if ( !PoolWithTag )
      goto LABEL_85;
    if ( !PoolWithTag[81] )
    {
      v71 = KeQueryInterruptTimePrecise(&v130);
      v72 = *((_QWORD *)PoolWithTag + 9);
      if ( v71 > v72 )
        v65 = (v71 - v72) / 0xA;
LABEL_85:
      if ( (unsigned int)dword_1C01FF888 > 5 )
      {
        if ( (qword_1C01FF898 & 0x400000000000LL) == 0
          || (v73 = 1, (qword_1C01FF8A0 & 0x400000000000LL) != qword_1C01FF8A0) )
        {
          v73 = 0;
        }
        if ( v73 )
        {
          v131 = 1LL;
          v157 = &v131;
          v158[0] = 8LL;
          v158[1] = &v132;
          v132 = v65;
          v158[3] = &v133;
          v158[5] = &v134;
          v158[7] = &v117;
          v111 = v108;
          v158[9] = &v111;
          v158[11] = &v112;
          v158[13] = &v118;
          v158[15] = &v114;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1C01FF890;
          v158[2] = 8LL;
          v133 = v65;
          v158[4] = 8LL;
          v134 = v65;
          v158[6] = 8LL;
          v117 = v66;
          v158[8] = 4LL;
          v158[10] = 2LL;
          v112 = 0;
          v158[12] = 2LL;
          v118 = 0;
          v158[14] = 4LL;
          v114 = v67;
          v158[16] = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 0x400000000000LL;
          v152 = *(unsigned __int16 *)off_1C01FF890;
          v154 = &unk_1C01CFC75;
          v153 = 2;
          v155 = 183;
          v156 = 1;
          v108 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FF8B0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v78 = 0;
            v79 = (char *)&unk_1C01CFC77;
            do
              v80 = *v79++;
            while ( v80 < 0 );
            while ( *v79++ )
              ;
            if ( v79 >= byte_1C01CFD2C )
              goto LABEL_186;
            do
            {
              while ( *v79++ )
                ;
              v83 = *v79;
              v84 = 0;
              ++v79;
              if ( v83 < 0 )
              {
                v84 = *v79;
                v83 &= ~0x80u;
                ++v79;
              }
              if ( v84 >= 0 )
                break;
              while ( 1 )
              {
                v85 = *v79;
                if ( *v79 >= 0 )
                  break;
                if ( *v79 != (char)0x80 )
                  goto LABEL_124;
                ++v79;
              }
              if ( v83 != 9 )
                break;
              if ( (unsigned __int8)(v85 - 113) > 2u )
                break;
              v86 = v78++;
              BYTE5(v158[2 * v86]) = v85;
            }
            while ( v79 < byte_1C01CFD2C );
LABEL_124:
            if ( v78 )
            {
              LOBYTE(v70) = 11;
              InsertEventEntryInLookUpTable(
                (unsigned int)&dword_1C01FF888,
                (unsigned int)&EventDescriptor,
                v70,
                (unsigned int)&UserData,
                v78);
            }
            else
            {
LABEL_186:
              EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
            }
          }
        }
      }
    }
  }
  if ( LODWORD(v148[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v116, &v115);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v107,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
        SpinLock[20],
        v106,
        v103[1],
        v109,
        a5,
        SpinLock[12],
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
        v116,
        v115,
        v149,
        v148[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v116, &v115);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v107,
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
      SpinLock[20],
      v106,
      v103[1],
      v109,
      a5,
      SpinLock[12],
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
      v116,
      v115,
      v149,
      v148[0]);
  }
  v74 = (PIO_WORKITEM *)Context;
  if ( Context )
  {
    if ( *((int *)Context + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(v74[18], (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v74);
      goto LABEL_96;
    }
LABEL_189:
    KeBugCheck(0x1Cu);
  }
LABEL_96:
  v75 = v110;
  if ( v110 )
  {
    if ( *(_DWORD *)v110 == 1634496585 )
    {
      IppDereferenceLocalAddress(v110);
    }
    else if ( *(_DWORD *)v110 == 1701736521 )
    {
      v76 = *(_DWORD *)(v110 + 4);
      if ( v76 == 2 && (*(_BYTE *)(v110 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v110 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v75 + 8) + 344LL) + 56LL));
        v76 = *(_DWORD *)(v75 + 4);
      }
      if ( v76 <= 0 )
        goto LABEL_189;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v110);
    }
  }
  v60 = *(_DWORD *)&v103[3];
LABEL_104:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v141 )
    WfpPoolFree(&v141);
  return v60;
}
