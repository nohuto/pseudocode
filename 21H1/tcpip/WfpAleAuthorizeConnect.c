/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C0059698
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     AleCacheConnectBypass @ 0x1C005C520 (AleCacheConnectBypass.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0070670 (IppCleanupNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     IppValidatePath @ 0x1C008C038 (IppValidatePath.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00926E0 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FDF0 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizePort @ 0x1C0132FD4 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01339A4 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C0133B9C (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D5AC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140758 (WfpAleAuditEvent.c)
 *     WfpQueryForSingleProfile @ 0x1C01C09DC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C0A8C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  void *v42; // rax
  void *v43; // xmm1_8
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
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v98; // rdx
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
  if ( dword_1C01FE7B8 != 0 )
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
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*((_QWORD *)SpinLock + 54), a2);
      v89 = 80LL;
      v90 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
      if ( (_WORD)v90 != 23 )
        v89 = 76LL;
      v91 = OriginalRedirectRecordInList + v89;
    }
    else
    {
      v91 = v109;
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
    v94 = WfpReportSysErrorAsNtStatus(v33, "ExAllocatePoolWithTag", 3221225495LL);
    v32 = v94;
    if ( v94 )
      WfpReportError(v94, "WfpPoolAllocNonPaged");
  }
  if ( v32 )
  {
LABEL_162:
    LODWORD(v51) = v106;
    goto LABEL_67;
  }
  memset(PoolWithTag, 0, 0x158uLL);
  v34 = 48;
  if ( v19 == 2 )
  {
    v107 = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
    {
      SpinLock[200] = 48;
      KfdGetLayerCacheEpoch(48LL, SpinLock + 188);
      _InterlockedIncrement(&dword_1C0207300);
      goto LABEL_162;
    }
    *((_QWORD *)PoolWithTag + 7) = &dword_1C02072FC;
    *(_QWORD *)&v103[3] = &unk_1C01C9A90;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C0207300;
    v35 = 3;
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
      _InterlockedIncrement(&dword_1C0207324);
      goto LABEL_162;
    }
    v35 = 11;
    *((_QWORD *)PoolWithTag + 7) = &dword_1C0207320;
    *((_QWORD *)PoolWithTag + 6) = &dword_1C0207324;
    *(_QWORD *)&v103[3] = &unk_1C01C9AEA;
    LODWORD(v127[0]) = 11;
    v86 = **(_QWORD **)(v106 + 16);
    v126[1] = v109;
    v127[1] = v86;
  }
  v17 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
  LODWORD(v126[0]) = v35;
  if ( v17 )
  {
    v36 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    LODWORD(v32) = v36;
    if ( v36 )
      goto LABEL_162;
  }
  if ( !SpinLock[21] )
  {
    v95 = WfpAleAuthorizePort((_DWORD)SpinLock, v106, (unsigned __int16)v103[1], SpinLock[20]);
    if ( v95 )
    {
      LODWORD(v32) = WfpReportSysErrorAsNtStatus(v96, "WFP_ERROR_NONE", v95);
      goto LABEL_162;
    }
  }
  v37 = *((_QWORD *)SpinLock + 61);
  v38 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  v124 = 0LL;
  v17 = SpinLock[20] == 2;
  v122 = 0LL;
  if ( !v17 )
    v34 = 50;
  v113 = 0;
  WORD4(v122) = __ROR2__(a5, 8);
  BYTE10(v122) = *((_BYTE *)SpinLock + 24);
  v121 = 0LL;
  v123 = 0LL;
  *((_QWORD *)&v121 + 1) = *(_QWORD *)(v37 + 16);
  LODWORD(v121) = *(unsigned __int16 *)(v37 + 10);
  *(_QWORD *)&v122 = *v38;
  v39 = &gAleNullSid;
  v40 = (void *)v38[25];
  v124 = 0LL;
  DWORD2(v123) = 0;
  if ( v40 )
    v39 = v40;
  *(_QWORD *)&v123 = v39;
  v41 = v38[12];
  v146 = 0LL;
  v147 = 0LL;
  v145 = 0LL;
  if ( v41 && (v32 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), (char *)&v123 + 8)) != 0
    || (v32 = KfdCheckConnectBypass(v34, &v121, &v113, v148)) != 0 )
  {
    v42 = v124;
  }
  else
  {
    if ( !v113 )
    {
      HIDWORD(v149) |= 8u;
      LODWORD(v148[0]) = 7;
    }
    v42 = 0LL;
    v138 = v121;
    v139 = v122;
    v43 = v124;
    v140 = v123;
    v124 = 0LL;
    v141 = v43;
  }
  if ( v42 )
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
  v49 = ((*(_DWORD *)(v45 + 8) & LockArray_high) + 1LL) << 6;
  memset(&v143, 0, sizeof(v143));
  _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v49 + v45));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &v143);
    _InterlockedIncrement((volatile signed __int32 *)(v49 + v45));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
  }
  v50 = v120[21];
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
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v45 + 8) & LockArray_high) + 1LL) << 6) + v45));
  KeLowerIrql(v48);
  if ( v50 )
  {
    v15 = *(_QWORD *)(v50 + 8);
    Context = (PVOID)v15;
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
    v110 = v50;
  }
  else
  {
    v50 = v110;
  }
  v19 = v108;
  v51 = v106;
  *((_QWORD *)PoolWithTag + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_WORD *)PoolWithTag + 116) = v103[1];
  v52 = (_DWORD *)v109;
  *((_DWORD *)PoolWithTag + 3) = 2;
  *((_QWORD *)PoolWithTag + 2) = SpinLock;
  *((_WORD *)PoolWithTag + 108) = v19;
  *((_QWORD *)PoolWithTag + 28) = v51;
  if ( v19 == 2 )
    *(_DWORD *)(PoolWithTag + 234) = *v52;
  else
    *(_OWORD *)(PoolWithTag + 234) = *(_OWORD *)v52;
  *((_WORD *)PoolWithTag + 125) = a5;
  *((_QWORD *)PoolWithTag + 9) = v125;
  *((_QWORD *)PoolWithTag + 33) = v50;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeConnectCompletion;
  *((_QWORD *)PoolWithTag + 32) = v15;
  PoolWithTag[80] = 1;
  memset(&v144, 0, sizeof(v144));
  v53 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v54 = (char *)endpointHandleTable + v53;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v53 + 64), &v144);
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
    v120 = (PKSPIN_LOCK)(SpinLock + 52);
    WfpAleIncrementWaitRefEx(SpinLock + 52, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&v144);
  v57 = v107;
  v58 = WfpAlepAuthorizeConnect(
          (PKSPIN_LOCK)SpinLock,
          (__int64)v127,
          v103[1],
          v105,
          *(_QWORD *)(*(_QWORD *)(v51 + 8) + 16LL),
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
  LODWORD(v32) = v58;
  if ( !v58 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)PoolWithTag + 6));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids, SpinLock);
    }
    LODWORD(v32) = AleCacheConnectBypass((HIDWORD(v149) >> 4) & 1, v57, SpinLock, &v138);
  }
  do
  {
LABEL_67:
    v59 = v32;
    *(_DWORD *)&v103[3] = v32;
    if ( LOBYTE(v103[0]) )
    {
      v59 = 259;
      goto LABEL_104;
    }
    if ( (int)v32 < 0 )
    {
      v87 = &dword_1C02072FC;
      if ( v19 != 2 )
        v87 = &dword_1C0207320;
      _InterlockedIncrement(v87);
      LODWORD(v148[0]) = 4097;
    }
    else
    {
      v60 = 0;
      if ( v15 )
      {
        v61 = *(_QWORD *)(v15 + 48);
        v128 = 0LL;
        if ( *(_DWORD *)(v61 + 20) == 131 )
        {
          if ( v110 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v15,
                                                   v51,
                                                   0,
                                                   v110,
                                                   (__int64)&v128,
                                                   0LL);
            v99 = v128;
            v100 = OutgoingPhysicalInterfaceForTunnel;
            if ( v128 )
            {
              v60 = *((_DWORD *)v128 + 14);
              IppDereferenceInterface(v128);
            }
            if ( v100 == -1073741802 || v100 == -1073741267 )
              IppResolveNeighbor(v110, 0LL, 1, 0);
            if ( v60 || *(_DWORD *)(*(_QWORD *)(v15 + 48) + 24LL) != 14 )
            {
              v59 = *(_DWORD *)&v103[3];
            }
            else
            {
              v101 = WfpQueryForSingleProfile(v99, v98);
              v59 = *(_DWORD *)&v103[3];
              v60 = v101;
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
    v116 = 0LL;
    v115 = 0LL;
    if ( !v17 )
      break;
    v102 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    LODWORD(v32) = v102;
  }
  while ( v102 );
  v64 = 0LL;
  v65 = v148[0];
  v66 = 1;
  v130 = 0LL;
  if ( dword_1C01FE7B8 )
  {
    v67 = 82;
    v68 = 85;
    if ( (_WORD)v108 != 2 )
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
      v70 = KeQueryInterruptTimePrecise(&v130);
      v71 = *((_QWORD *)PoolWithTag + 9);
      if ( v70 > v71 )
        v64 = (v70 - v71) / 0xA;
LABEL_85:
      if ( (unsigned int)dword_1C01FE7B8 > 5 )
      {
        if ( (qword_1C01FE7C8 & 0x400000000000LL) == 0
          || (v72 = 1, (qword_1C01FE7D0 & 0x400000000000LL) != qword_1C01FE7D0) )
        {
          v72 = 0;
        }
        if ( v72 )
        {
          v131 = 1LL;
          v157 = &v131;
          v158[0] = 8LL;
          v158[1] = &v132;
          v132 = v64;
          v158[3] = &v133;
          v158[5] = &v134;
          v158[7] = &v117;
          v111 = v108;
          v158[9] = &v111;
          v158[11] = &v112;
          v158[13] = &v118;
          v158[15] = &v114;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1C01FE7C0;
          v158[2] = 8LL;
          v133 = v64;
          v158[4] = 8LL;
          v134 = v64;
          v158[6] = 8LL;
          v117 = v65;
          v158[8] = 4LL;
          v158[10] = 2LL;
          v112 = 0;
          v158[12] = 2LL;
          v118 = 0;
          v158[14] = 4LL;
          v114 = v66;
          v158[16] = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 0x400000000000LL;
          v152 = *(unsigned __int16 *)off_1C01FE7C0;
          v154 = &unk_1C01CEC75;
          v153 = 2;
          v155 = 183;
          v156 = 1;
          v108 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FE7E0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v77 = 0;
            v78 = (char *)&unk_1C01CEC77;
            do
              v79 = *v78++;
            while ( v79 < 0 );
            while ( *v78++ )
              ;
            if ( v78 >= byte_1C01CED2C )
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
              BYTE5(v158[2 * v85]) = v84;
            }
            while ( v78 < byte_1C01CED2C );
LABEL_124:
            if ( v77 )
            {
              LOBYTE(v69) = 11;
              InsertEventEntryInLookUpTable(
                (unsigned int)&dword_1C01FE7B8,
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
  v74 = v110;
  if ( v110 )
  {
    if ( *(_DWORD *)v110 == 1634496585 )
    {
      IppDereferenceLocalAddress(v110);
    }
    else if ( *(_DWORD *)v110 == 1701736521 )
    {
      v75 = *(_DWORD *)(v110 + 4);
      if ( v75 == 2 && (*(_BYTE *)(v110 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v110 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v74 + 8) + 344LL) + 56LL));
        v75 = *(_DWORD *)(v74 + 4);
      }
      if ( v75 <= 0 )
        goto LABEL_189;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v110);
    }
  }
  v59 = *(_DWORD *)&v103[3];
LABEL_104:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v141 )
    WfpPoolFree(&v141);
  return v59;
}
