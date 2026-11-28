/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C000C638
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C000C034 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0062120 (IppCleanupNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     AleCacheConnectBypass @ 0x1C0084C04 (AleCacheConnectBypass.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     IppValidatePath @ 0x1C00957F8 (IppValidatePath.c)
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0096390 (WfpHashtableInsert.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C1D0 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_q @ 0x1C00F4608 (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012E338 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizePort @ 0x1C0131510 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C0131EE4 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C01320DC (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013B9D8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C013EC58 (WfpAleAuditEvent.c)
 *     WfpQueryForSingleProfile @ 0x1C01BF2FC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01BF3AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int16 a3,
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
  __int64 v33; // rcx
  unsigned __int16 v34; // si
  int v35; // edx
  __int64 v36; // rax
  KSPIN_LOCK v37; // rcx
  _QWORD *v38; // rdx
  void *v39; // rax
  void *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // xmm1_8
  KSPIN_LOCK v44; // rdx
  __int64 v45; // rsi
  KIRQL v46; // al
  unsigned int LockArray_high; // r14d
  KIRQL v48; // r12
  __int64 v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // r14
  _DWORD *v52; // rax
  __int64 v53; // rdi
  char *v54; // rsi
  int v55; // edx
  _DWORD *v56; // rcx
  unsigned __int16 v57; // si
  __int64 v58; // rax
  unsigned int v59; // esi
  int v60; // edi
  __int64 v61; // rax
  KSPIN_LOCK v62; // rax
  int v63; // eax
  unsigned __int64 v64; // rsi
  int v65; // r13d
  int v66; // r12d
  int v67; // edi
  int v68; // r14d
  int v69; // r8d
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rax
  char v72; // al
  PIO_WORKITEM *v73; // rcx
  __int64 v74; // rdx
  int v75; // ecx
  unsigned __int8 v77; // r9
  char *v78; // rcx
  char v79; // al
  char v82; // r8
  char v83; // al
  char v84; // dl
  __int64 v85; // rax
  __int64 v86; // rcx
  volatile signed __int32 *v87; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  unsigned int v95; // eax
  __int64 v96; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v98; // r8
  int v99; // eax
  __int64 v100; // rax
  __int16 v101[7]; // [rsp+A2h] [rbp-7Eh] BYREF
  char v102; // [rsp+B0h] [rbp-70h]
  char v103; // [rsp+B1h] [rbp-6Fh]
  __int64 v104; // [rsp+B8h] [rbp-68h]
  int v105; // [rsp+C0h] [rbp-60h]
  unsigned int v106; // [rsp+C4h] [rbp-5Ch]
  __int64 v107; // [rsp+C8h] [rbp-58h]
  __int64 v108; // [rsp+D0h] [rbp-50h]
  __int16 v109; // [rsp+D8h] [rbp-48h] BYREF
  __int16 v110; // [rsp+DCh] [rbp-44h] BYREF
  int v111; // [rsp+E0h] [rbp-40h] BYREF
  int v112; // [rsp+E4h] [rbp-3Ch] BYREF
  __int64 v113; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v114; // [rsp+F0h] [rbp-30h] BYREF
  int v115; // [rsp+F8h] [rbp-28h] BYREF
  int v116; // [rsp+FCh] [rbp-24h] BYREF
  PVOID Context; // [rsp+100h] [rbp-20h]
  PKSPIN_LOCK v118; // [rsp+108h] [rbp-18h]
  __int128 v119; // [rsp+110h] [rbp-10h] BYREF
  __int128 v120; // [rsp+120h] [rbp+0h]
  __int128 v121; // [rsp+130h] [rbp+10h] BYREF
  __int64 v122; // [rsp+140h] [rbp+20h] BYREF
  __int64 v123; // [rsp+148h] [rbp+28h]
  __int64 v124[2]; // [rsp+150h] [rbp+30h] BYREF
  __int64 v125[2]; // [rsp+160h] [rbp+40h] BYREF
  PVOID v126; // [rsp+170h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+178h] [rbp+58h] BYREF
  __int64 v128; // [rsp+188h] [rbp+68h] BYREF
  __int64 v129; // [rsp+190h] [rbp+70h] BYREF
  unsigned __int64 v130; // [rsp+198h] [rbp+78h] BYREF
  unsigned __int64 v131; // [rsp+1A0h] [rbp+80h] BYREF
  unsigned __int64 v132; // [rsp+1A8h] [rbp+88h] BYREF
  __int64 v133; // [rsp+1B0h] [rbp+90h] BYREF
  __int64 v134; // [rsp+1B8h] [rbp+98h]
  __int64 v135; // [rsp+1C0h] [rbp+A0h]
  __int128 v136; // [rsp+1C8h] [rbp+A8h] BYREF
  __int128 v137; // [rsp+1D8h] [rbp+B8h]
  __int128 v138; // [rsp+1E8h] [rbp+C8h]
  __int64 v139; // [rsp+1F8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+218h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+230h] [rbp+110h] BYREF
  __int128 v143; // [rsp+248h] [rbp+128h]
  __int128 v144; // [rsp+258h] [rbp+138h]
  __int128 v145; // [rsp+268h] [rbp+148h]
  __int64 v146[2]; // [rsp+278h] [rbp+158h] BYREF
  __int128 v147; // [rsp+288h] [rbp+168h]
  __int64 v148; // [rsp+298h] [rbp+178h]
  void *UserData; // [rsp+2A0h] [rbp+180h] BYREF
  int v150; // [rsp+2A8h] [rbp+188h]
  int v151; // [rsp+2ACh] [rbp+18Ch]
  void *v152; // [rsp+2B0h] [rbp+190h]
  int v153; // [rsp+2B8h] [rbp+198h]
  int v154; // [rsp+2BCh] [rbp+19Ch]
  __int64 *v155; // [rsp+2C0h] [rbp+1A0h]
  _QWORD v156[17]; // [rsp+2C8h] [rbp+1A8h]

  v12 = a5;
  v13 = a4;
  v134 = a10;
  PoolWithTag = 0LL;
  v107 = a4;
  v15 = 0LL;
  v139 = 0LL;
  v148 = 0LL;
  v101[1] = a3;
  v104 = a2;
  v118 = (PKSPIN_LOCK)a6;
  v102 = a9;
  LOBYTE(v101[0]) = 0;
  LOWORD(v105) = 0;
  Context = 0LL;
  v108 = 0LL;
  v133 = 0LL;
  *(_OWORD *)v125 = 0LL;
  *(_OWORD *)v124 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  *(_OWORD *)v146 = 0LL;
  v147 = 0LL;
  if ( dword_1C01FE880 != 0 )
  {
    v16 = KeQueryInterruptTimePrecise(&v133);
    a2 = v104;
    v13 = v107;
    v12 = a5;
  }
  else
  {
    v16 = MEMORY[0xFFFFF78000000008];
  }
  v123 = v16;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  v17 = *((_DWORD *)SpinLock + 172) == 1;
  *((_QWORD *)SpinLock + 42) = 0LL;
  *((_QWORD *)SpinLock + 44) = 0LL;
  *((_QWORD *)SpinLock + 46) = 0LL;
  if ( v17 || (v18 = *((_QWORD *)SpinLock + 69)) != 0 && *(_DWORD *)(v18 + 688) == 1 )
    WfpAleValidateISCSIEndPoint(SpinLock, a2, v13, v12);
  v19 = SpinLock[20];
  LOWORD(v106) = v19;
  if ( a11 )
  {
    if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 54), a2);
      v89 = 80LL;
      v90 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
      if ( (_WORD)v90 != 23 )
        v89 = 76LL;
      v91 = OriginalRedirectRecordInList + v89;
    }
    else
    {
      v91 = v107;
      v90 = v19;
    }
    v92 = WfpAleValidateRemoteAddressAndProxyInRecord(v91, v90, a11);
    LODWORD(v32) = v92;
    if ( v92 )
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
  v103 = *(_BYTE *)(v104 + 24);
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
      v93 = WfpReportSysErrorAsNtStatus(v26, "RtlCreateHashTable", 3221225495LL);
      if ( v93 )
        WfpReportError(v93, "WfpHashtableInsert");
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
    *(_QWORD *)&v101[3] = SpinLock + 52;
    v30 = *((_BYTE *)SpinLock + 109);
    do
      v31 = **(_DWORD **)&v101[3];
    while ( (**(_DWORD **)&v101[3] & 2) == 0
         && ((v31 & 1) != 0 || !v30 && v31 >= 4)
         && v31 != _InterlockedCompareExchange(*(volatile signed __int32 **)&v101[3], v31 + 4, v31) );
    v15 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v135 = *((_QWORD *)SpinLock + 68);
  v32 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !PoolWithTag )
  {
    v94 = WfpReportSysErrorAsNtStatus(v33, "ExAllocatePoolWithTag", 3221225495LL);
    v32 = v94;
    if ( v94 )
      WfpReportError(v94, "WfpPoolAllocNonPaged");
  }
  if ( v32 )
  {
LABEL_162:
    LODWORD(v51) = v104;
    goto LABEL_67;
  }
  memset(PoolWithTag, 0, 0x158uLL);
  v34 = 48;
  if ( v19 == 2 )
  {
    v105 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
    {
      SpinLock[200] = 48;
      KfdGetLayerCacheEpoch(48LL, SpinLock + 188);
      _InterlockedIncrement(&dword_1C02075D0);
      goto LABEL_162;
    }
    *((_QWORD *)PoolWithTag + 7) = &dword_1C02075CC;
    *(_QWORD *)&v101[3] = L")";
    *((_QWORD *)PoolWithTag + 6) = &dword_1C02075D0;
    v35 = 3;
    LODWORD(v125[0]) = 3;
    LODWORD(v125[1]) = _byteswap_ulong(***(_DWORD ***)(v104 + 16));
    LODWORD(v124[1]) = _byteswap_ulong(*(_DWORD *)v107);
  }
  else
  {
    LOWORD(v105) = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
    {
      SpinLock[200] = 50;
      KfdGetLayerCacheEpoch(50LL, SpinLock + 188);
      _InterlockedIncrement(&dword_1C02075F4);
      goto LABEL_162;
    }
    v35 = 11;
    *((_QWORD *)PoolWithTag + 7) = &dword_1C02075F0;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C02075F4;
    *(_QWORD *)&v101[3] = &unk_1C01C8BAA;
    LODWORD(v125[0]) = 11;
    v86 = **(_QWORD **)(v104 + 16);
    v124[1] = v107;
    v125[1] = v86;
  }
  v17 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
  LODWORD(v124[0]) = v35;
  if ( v17 )
  {
    v36 = InitializeEndpointContextFromParentContext(SpinLock);
    LODWORD(v32) = v36;
    if ( v36 )
      goto LABEL_162;
  }
  if ( !SpinLock[21] )
  {
    v95 = WfpAleAuthorizePort((_DWORD)SpinLock, v104, (unsigned __int16)v101[1], SpinLock[20]);
    if ( v95 )
    {
      LODWORD(v32) = WfpReportSysErrorAsNtStatus(v96, "WFP_ERROR_NONE", v95);
      goto LABEL_162;
    }
  }
  v37 = *((_QWORD *)SpinLock + 61);
  v38 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  v122 = 0LL;
  v17 = SpinLock[20] == 2;
  v120 = 0LL;
  if ( !v17 )
    v34 = 50;
  v111 = 0;
  WORD4(v120) = __ROR2__(a5, 8);
  BYTE10(v120) = *((_BYTE *)SpinLock + 24);
  v119 = 0LL;
  v121 = 0LL;
  *((_QWORD *)&v119 + 1) = *(_QWORD *)(v37 + 16);
  LODWORD(v119) = *(unsigned __int16 *)(v37 + 10);
  *(_QWORD *)&v120 = *(_QWORD *)((char *)v38 + 20);
  v39 = &gAleNullSid;
  v40 = (void *)v38[32];
  v122 = 0LL;
  DWORD2(v121) = 0;
  if ( v40 )
    v39 = v40;
  *(_QWORD *)&v121 = v39;
  v41 = v38[17];
  v144 = 0LL;
  v145 = 0LL;
  v143 = 0LL;
  if ( v41 && (v32 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), (char *)&v121 + 8)) != 0
    || (v32 = KfdCheckConnectBypass(v34, &v119, &v111, v146)) != 0 )
  {
    v42 = v122;
  }
  else
  {
    if ( !v111 )
    {
      HIDWORD(v147) |= 8u;
      LODWORD(v146[0]) = 7;
    }
    v42 = 0LL;
    v136 = v119;
    v137 = v120;
    v43 = v122;
    v138 = v121;
    v122 = 0LL;
    v139 = v43;
  }
  if ( v42 )
  {
    WfpPoolFree(&v122);
    v122 = 0LL;
    DWORD2(v121) = 0;
  }
  if ( v32 )
  {
    WfpReportError(v32, "CheckConnectBypass");
    goto LABEL_162;
  }
  v44 = *(_QWORD *)a6;
  v15 = 0LL;
  Context = 0LL;
  if ( *(_DWORD *)(**(_QWORD **)(v44 + 8) + 20LL) != *(_DWORD *)(a6 + 24) )
  {
    IppValidatePath(a6);
    v44 = *(_QWORD *)a6;
  }
  v45 = **(_QWORD **)(v44 + 8) + 768LL;
  v46 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v48 = v46;
  v49 = ((LockArray_high & *(_DWORD *)(v45 + 8)) + 1LL) << 6;
  memset(&v141, 0, sizeof(v141));
  _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v49 + v45));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &v141);
    _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
  }
  v50 = v118[21];
  if ( v50 )
  {
    if ( *(_DWORD *)v50 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v50 + 32), 1LL);
    }
    else if ( *(_DWORD *)v50 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v45 + 8)) + 1LL) << 6) + v45));
  KeLowerIrql(v48);
  if ( v50 )
  {
    v15 = *(_QWORD *)(v50 + 8);
    Context = (PVOID)v15;
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
    v108 = v50;
  }
  else
  {
    v50 = v108;
  }
  v19 = v106;
  v51 = v104;
  *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_WORD *)PoolWithTag + 116) = v101[1];
  v52 = (_DWORD *)v107;
  *((_DWORD *)PoolWithTag + 3) = 2;
  *((_QWORD *)PoolWithTag + 2) = SpinLock;
  *((_WORD *)PoolWithTag + 108) = v19;
  *((_QWORD *)PoolWithTag + 28) = v51;
  if ( v19 == 2 )
    *(_DWORD *)(PoolWithTag + 234) = *v52;
  else
    *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)v52;
  *((_WORD *)PoolWithTag + 125) = a5;
  *((_QWORD *)PoolWithTag + 9) = v123;
  *((_QWORD *)PoolWithTag + 33) = v50;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)PoolWithTag + 32) = v15;
  PoolWithTag[80] = 1;
  memset(&v142, 0, sizeof(v142));
  v53 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v54 = (char *)endpointHandleTable + v53;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v53 + 64), &v142);
  v55 = 0;
  if ( *((int *)v54 + 18) >= 0 )
  {
    v56 = v54 + 128;
    do
    {
      while ( *v56 )
        ;
      ++v55;
      v56 += 16;
    }
    while ( v55 <= *((_DWORD *)v54 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v53 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v53 + 424) += *(unsigned int *)endpointHandleTable;
    *((_QWORD *)SpinLock + 67) = *((_QWORD *)SpinLock + 68);
    WfpHashtableInsert((char *)endpointHandleTable + v53 + 384, SpinLock + 260);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v53 + 384));
    v118 = (PKSPIN_LOCK)(SpinLock + 52);
    WfpAleIncrementWaitRefEx(SpinLock + 52, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&v142);
  v57 = v105;
  v58 = WfpAlepAuthorizeConnect(
          (PKSPIN_LOCK)SpinLock,
          (__int64)v125,
          v101[1],
          v103,
          *(_QWORD *)(*(_QWORD *)(v51 + 8) + 16LL),
          v107,
          (__int64)v124,
          a5,
          v108,
          v15,
          (__int64)PoolWithTag,
          LODWORD(v146[0]) == 4098,
          v102,
          v135,
          (__int64)v101,
          v134,
          (__int64)v146);
  LODWORD(v32) = v58;
  if ( !v58 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids, SpinLock);
    }
    LODWORD(v32) = AleCacheConnectBypass((HIDWORD(v147) >> 4) & 1, v57, SpinLock, &v136);
  }
  do
  {
LABEL_67:
    v59 = v32;
    *(_DWORD *)&v101[3] = v32;
    if ( LOBYTE(v101[0]) )
    {
      v59 = 259;
      goto LABEL_104;
    }
    if ( (int)v32 < 0 )
    {
      v87 = &dword_1C02075CC;
      if ( v19 != 2 )
        v87 = &dword_1C02075F0;
      _InterlockedIncrement(v87);
      LODWORD(v146[0]) = 4097;
    }
    else
    {
      v60 = 0;
      if ( v15 )
      {
        v61 = *(_QWORD *)(v15 + 48);
        v126 = 0LL;
        if ( *(_DWORD *)(v61 + 20) == 131 )
        {
          if ( v108 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v51,
                                                   0,
                                                   v108,
                                                   (__int64)&v126,
                                                   0LL);
            if ( v126 )
            {
              v60 = *((_DWORD *)v126 + 14);
              IppDereferenceInterface(v126);
            }
            if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
            {
              LOBYTE(v98) = 1;
              IppResolveNeighbor(v108, 0LL, v98, 0LL);
            }
            if ( v60 || *(_DWORD *)(*(_QWORD *)(v15 + 48) + 24LL) != 14 )
            {
              v59 = *(_DWORD *)&v101[3];
            }
            else
            {
              v99 = WfpQueryForSingleProfile();
              v59 = *(_DWORD *)&v101[3];
              v60 = v99;
            }
          }
        }
        else
        {
          v60 = *(_DWORD *)(v15 + 56);
        }
        v62 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        v62 = 0LL;
      }
      *((_QWORD *)SpinLock + 35) = 0LL;
      *((_QWORD *)SpinLock + 36) = 0LL;
      *((_QWORD *)SpinLock + 37) = 0LL;
      *((_QWORD *)SpinLock + 38) = 0LL;
      *((_QWORD *)SpinLock + 34) = v62;
      SpinLock[144] = 257;
      *((_DWORD *)SpinLock + 73) = v60;
      *((_DWORD *)SpinLock + 75) = v60;
      v63 = *((_DWORD *)SpinLock + 94);
      *((_BYTE *)SpinLock + 296) |= 1u;
      *((_DWORD *)SpinLock + 76) = v63;
      if ( !v15 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x8000u);
    }
    if ( v59 == 259 )
      goto LABEL_104;
    v17 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
    v114 = 0LL;
    v113 = 0LL;
    if ( !v17 )
      break;
    v100 = InitializeEndpointContextFromParentContext(SpinLock);
    LODWORD(v32) = v100;
  }
  while ( v100 );
  v64 = 0LL;
  v65 = v146[0];
  v66 = 1;
  v128 = 0LL;
  if ( dword_1C01FE880 )
  {
    v67 = 82;
    v68 = 85;
    if ( (_WORD)v106 != 2 )
    {
      v68 = 89;
      v67 = 86;
    }
    do
      v66 &= KfdIsLayerEmpty((unsigned __int16)v67++);
    while ( v67 <= v68 );
    if ( !PoolWithTag )
      goto LABEL_85;
    if ( !PoolWithTag[81] )
    {
      v70 = KeQueryInterruptTimePrecise(&v128);
      v71 = *((_QWORD *)PoolWithTag + 9);
      if ( v70 > v71 )
        v64 = (v70 - v71) / 0xA;
LABEL_85:
      if ( (unsigned int)dword_1C01FE880 > 5 )
      {
        if ( (qword_1C01FE890 & 0x400000000000LL) == 0
          || (v72 = 1, (qword_1C01FE898 & 0x400000000000LL) != qword_1C01FE898) )
        {
          v72 = 0;
        }
        if ( v72 )
        {
          v129 = 1LL;
          v155 = &v129;
          v156[0] = 8LL;
          v156[1] = &v130;
          v130 = v64;
          v156[3] = &v131;
          v156[5] = &v132;
          v156[7] = &v115;
          v109 = v106;
          v156[9] = &v109;
          v156[11] = &v110;
          v156[13] = &v116;
          v156[15] = &v112;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1C01FE888;
          v156[2] = 8LL;
          v131 = v64;
          v156[4] = 8LL;
          v132 = v64;
          v156[6] = 8LL;
          v115 = v65;
          v156[8] = 4LL;
          v156[10] = 2LL;
          v110 = 0;
          v156[12] = 2LL;
          v116 = 0;
          v156[14] = 4LL;
          v112 = v66;
          v156[16] = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 0x400000000000LL;
          v150 = *(unsigned __int16 *)off_1C01FE888;
          v152 = &unk_1C01CE945;
          v151 = 2;
          v153 = 183;
          v154 = 1;
          v106 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FE8A8 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v77 = 0;
            v78 = (char *)&unk_1C01CE947;
            do
              v79 = *v78++;
            while ( v79 < 0 );
            while ( *v78++ )
              ;
            if ( v78 >= byte_1C01CE9FC )
              goto LABEL_186;
            do
            {
              while ( *v78++ )
                ;
              v82 = *v78;
              v83 = 0;
              ++v78;
              if ( v82 < 0 )
              {
                v83 = *v78;
                v82 &= ~0x80u;
                ++v78;
              }
              if ( v83 >= 0 )
                break;
              while ( 1 )
              {
                v84 = *v78;
                if ( *v78 >= 0 )
                  break;
                if ( *v78 != (char)0x80 )
                  goto LABEL_124;
                ++v78;
              }
              if ( v82 != 9 )
                break;
              if ( (unsigned __int8)(v84 - 113) > 2u )
                break;
              v85 = v77++;
              BYTE5(v156[2 * v85]) = v84;
            }
            while ( v78 < byte_1C01CE9FC );
LABEL_124:
            if ( v77 )
            {
              LOBYTE(v69) = 11;
              InsertEventEntryInLookUpTable(
                (unsigned int)&dword_1C01FE880,
                (unsigned int)&EventDescriptor,
                v69,
                (unsigned int)&UserData,
                v77);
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
  if ( LODWORD(v146[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v114, &v113);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v105,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
        SpinLock[20],
        v104,
        v101[1],
        v107,
        a5,
        SpinLock[12],
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
        v114,
        v113,
        v147,
        v146[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v114, &v113);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v105,
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
      SpinLock[20],
      v104,
      v101[1],
      v107,
      a5,
      SpinLock[12],
      *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
      v114,
      v113,
      v147,
      v146[0]);
  }
  v73 = (PIO_WORKITEM *)Context;
  if ( Context )
  {
    if ( *((int *)Context + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(v73[18], (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v73);
      goto LABEL_96;
    }
LABEL_189:
    KeBugCheck(0x1Cu);
  }
LABEL_96:
  v74 = v108;
  if ( v108 )
  {
    if ( *(_DWORD *)v108 == 1634496585 )
    {
      IppDereferenceLocalAddress(v108);
    }
    else if ( *(_DWORD *)v108 == 1701736521 )
    {
      v75 = *(_DWORD *)(v108 + 4);
      if ( v75 == 2 && (*(_BYTE *)(v108 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v108 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v74 + 8) + 344LL) + 56LL));
        v75 = *(_DWORD *)(v74 + 4);
      }
      if ( v75 <= 0 )
        goto LABEL_189;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v108);
    }
  }
  v59 = *(_DWORD *)&v101[3];
LABEL_104:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v139 )
    WfpPoolFree(&v139);
  return v59;
}
