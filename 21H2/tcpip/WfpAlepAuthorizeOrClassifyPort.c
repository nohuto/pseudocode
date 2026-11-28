/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C002AA9C
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C002A7BC (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C008FF14 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002B388 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0076C90 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C009C374 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012AFD4 (IndicateAleSuccessAudit.c)
 *     AleSetFlowPreclassified @ 0x1C0131474 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01342EC (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C0140498 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _DWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        _DWORD *a19)
{
  _DWORD *v19; // rsi
  __int64 v21; // r15
  __int64 v24; // rdi
  _BYTE *v25; // rax
  __int64 v26; // r13
  int v27; // esi
  __int16 v28; // r14
  int v29; // r13d
  KSPIN_LOCK v30; // rdx
  KSPIN_LOCK v31; // rcx
  unsigned __int16 v32; // si
  __int64 v33; // rax
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned int v38; // r9d
  __int64 v39; // rax
  int v40; // r11d
  char v41; // r10
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // ecx
  int v46; // eax
  int v47; // edx
  int v48; // ecx
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned int v52; // r14d
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rcx
  int v60; // eax
  KSPIN_LOCK v61; // rcx
  int v62; // edx
  KSPIN_LOCK v63; // rax
  __int64 v64; // rdi
  char *v65; // rsi
  int v66; // edx
  _DWORD *v67; // rcx
  ULONG_PTR v68; // r8
  _RTL_DYNAMIC_HASH_TABLE *v69; // rcx
  __int64 v70; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v71; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v74; // r9
  unsigned __int32 v75; // edx
  KSPIN_LOCK v76; // rax
  bool v77; // zf
  KSPIN_LOCK v78; // rcx
  __int64 v79; // rsi
  unsigned int v80; // eax
  __int64 v81; // rcx
  _BYTE *v82; // r12
  __int64 v83; // rdx
  unsigned __int16 v84; // si
  __int64 v85; // rdx
  __int64 v86; // rsi
  __int64 v88; // rax
  __int64 v89; // r8
  int v90; // edx
  int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // rcx
  int v94; // eax
  unsigned int v95; // eax
  __int64 v96; // rcx
  int v97; // edx
  __int64 v98; // rax
  __int64 v99; // r8
  const char *v100; // rdx
  void (__fastcall *v101)(__int64, _QWORD); // rax
  __int64 v102; // rax
  int v103; // r9d
  _OWORD *v104; // rcx
  _OWORD *v105; // rax
  __int128 v106; // xmm1
  int v109; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v110; // [rsp+88h] [rbp-78h]
  _BYTE *v111; // [rsp+90h] [rbp-70h]
  int v112; // [rsp+98h] [rbp-68h] BYREF
  __int64 v113; // [rsp+A0h] [rbp-60h]
  __int128 v114; // [rsp+A8h] [rbp-58h] BYREF
  int v115; // [rsp+B8h] [rbp-48h]
  __int128 v116; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v117; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD *v118; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v119; // [rsp+E0h] [rbp-20h]
  __int128 v120; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v121; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v122; // [rsp+108h] [rbp+8h]
  __int128 v123; // [rsp+110h] [rbp+10h] BYREF
  __int128 v124; // [rsp+120h] [rbp+20h] BYREF
  __int128 v125; // [rsp+130h] [rbp+30h] BYREF
  __int128 v126; // [rsp+140h] [rbp+40h] BYREF
  __int64 v127; // [rsp+150h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v130[41]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v131[18]; // [rsp+420h] [rbp+320h] BYREF

  v19 = a19;
  v21 = a12;
  v118 = 0LL;
  v113 = a5;
  v122 = a17;
  v24 = 0LL;
  v25 = a18;
  v127 = 0LL;
  *a18 = 0;
  v111 = v25;
  v119 = v19;
  v126 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  v125 = 0LL;
  v116 = 0LL;
  v114 = 0LL;
  memset(v130, 0, sizeof(v130));
  v26 = 2LL;
  if ( a15 )
  {
    v82 = v111;
    *v19 = 4098;
    v84 = a3;
LABEL_65:
    if ( *((_DWORD *)SpinLock + 6) != 17 || (v24 = WfpAleProcessPostClassifySocketOptions(SpinLock, v130)) == 0 )
    {
      v28 = a7;
      if ( (SpinLock[4] & 0x4000) != 0 && *((_DWORD *)SpinLock + 6) == 17 && v21 )
      {
        if ( v113 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
          SpinLock[60] = v113;
        *((_WORD *)SpinLock + 21) = a7;
        v24 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v118);
        if ( v24 )
          goto LABEL_73;
        v103 = (int)v118;
        v104 = (_OWORD *)v21;
        v105 = v118;
        do
        {
          *v105 = *v104;
          v105[1] = v104[1];
          v105[2] = v104[2];
          v105[3] = v104[3];
          v105[4] = v104[4];
          v105[5] = v104[5];
          v105[6] = v104[6];
          v105 += 8;
          v106 = v104[7];
          v104 += 8;
          *(v105 - 1) = v106;
          --v26;
        }
        while ( v26 );
        *v105 = *v104;
        v105[1] = v104[1];
        v105[2] = v104[2];
        v105[3] = v104[3];
        v105[4] = v104[4];
        v24 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                v84,
                (unsigned int)WfpAlepAuthorizePortSecureCompletion,
                v103,
                0LL);
        if ( v24 )
          goto LABEL_73;
        *v82 = 1;
      }
      if ( !*v82 && v21 )
      {
        v85 = *(_QWORD *)(v21 + 216);
        v86 = *(_QWORD *)(v21 + 16);
        if ( v85 )
          WfpAleSetBoundLocalAddress(*(_QWORD *)(v21 + 16), v85);
        *(_WORD *)(v86 + 42) = *(_WORD *)(v21 + 224);
      }
LABEL_73:
      v32 = a2;
      goto LABEL_74;
    }
LABEL_138:
    v28 = a7;
    goto LABEL_73;
  }
  if ( a3 == 2 )
  {
    v109 = 85;
    v27 = 82;
  }
  else
  {
    v109 = 89;
    v27 = 86;
  }
  v28 = a7;
  v29 = 0;
  do
  {
    v112 = 0;
    v117 = 0LL;
    memset(&v128, 0, sizeof(v128));
    v24 = 0LL;
    v115 = 0;
    v121 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v27) )
      goto LABEL_6;
    LOWORD(v121) = v27;
    v120 = 0LL;
    DWORD1(v121) = word_1C01CBE18[2 * v27 - 164];
    *((_QWORD *)&v121 + 1) = &v120;
    if ( v27 != 82 )
    {
      switch ( v27 )
      {
        case 'S':
          goto LABEL_6;
        case 'T':
          goto LABEL_98;
        case 'U':
          goto LABEL_8;
      }
      if ( v27 != 86 )
      {
        if ( v27 == 87 )
          goto LABEL_6;
        if ( v27 != 88 )
        {
LABEL_8:
          v29 = 0;
          goto LABEL_9;
        }
LABEL_98:
        v93 = 2LL * word_1C01CBE18[2 * v27 - 163];
        *((_DWORD *)&v120 + 2 * v93) = 2;
        *((_WORD *)&v120 + 4 * v93 + 4) = __ROR2__(v28, 8);
        goto LABEL_104;
      }
    }
    if ( !a6 )
      goto LABEL_6;
    v94 = 3;
    if ( a3 != 2 )
      v94 = 11;
    if ( *a6 != v94 )
      goto LABEL_6;
    *(&v120 + word_1C01CBE18[2 * v27 - 163]) = *(_OWORD *)a6;
LABEL_104:
    v95 = KfdPreClassify((unsigned __int16)v27, &v121, &v117);
    if ( v95 )
    {
      v24 = WfpReportSysErrorAsNtStatus(v96, "KfdPreClassify", v95);
    }
    else
    {
      v29 = 1;
      v115 = 1;
    }
    if ( !v24 )
      goto LABEL_7;
    WfpReportError(v24, "WfpAlePreClassifyForLayer");
LABEL_6:
    if ( v24 )
    {
      WfpReportError(v24, "WfpAlePreClassify");
      v82 = v111;
      goto LABEL_73;
    }
LABEL_7:
    if ( !v29 )
      goto LABEL_8;
    AleSetFlowPreclassified(SpinLock, (unsigned int)v27);
    KfdGetLayerPreclassifyEpoch((unsigned __int16)v27, &v112);
    KeAcquireInStackQueuedSpinLock(SpinLock, &v128);
    v29 = 0;
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v97 = (v27 - 82) % 4;
    SpinLock[v97 + 56] = v117;
    *((_DWORD *)SpinLock + v97 + 96) = v112;
    KeReleaseInStackQueuedSpinLock(&v128);
    v28 = a7;
LABEL_9:
    ++v27;
  }
  while ( v27 <= v109 );
  memset(v131, 0, sizeof(v131));
  v30 = SpinLock[62];
  v31 = SpinLock[61];
  v32 = a2;
  DWORD1(v114) = *a4;
  *((_QWORD *)&v114 + 1) = v131;
  LOWORD(v114) = a2;
  *((_QWORD *)&v123 + 1) = *(_QWORD *)(v31 + 16);
  LODWORD(v123) = *(unsigned __int16 *)(v31 + 10);
  v33 = a4[1];
  LODWORD(v131[v33]) = 12;
  *((_QWORD *)&v131[v33] + 1) = &v123;
  *((_QWORD *)&v124 + 1) = v30 + 200;
  LODWORD(v124) = *(_DWORD *)(v30 + 64);
  v34 = a4[2];
  LODWORD(v131[v34]) = 16;
  *((_QWORD *)&v131[v34] + 1) = &v124;
  v35 = &gAleNullSid;
  if ( *(_QWORD *)(v30 + 256) )
    v35 = *(void **)(v30 + 256);
  v36 = a4[14];
  LODWORD(v131[v36]) = 13;
  *((_QWORD *)&v131[v36] + 1) = v35;
  v37 = *(_QWORD *)(v30 + 136);
  if ( !v37 || (v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v116)) == 0 )
  {
    v38 = *((_DWORD *)SpinLock + 8);
    v39 = 2LL * a4[15];
    v40 = a10;
    v41 = a14;
    v42 = a4[11];
    *((_DWORD *)v131 + 2 * v39) = 12;
    *((_QWORD *)v131 + v39 + 1) = &v116;
    v43 = a4[17];
    v131[a4[3]] = *(_OWORD *)a6;
    LODWORD(v131[v43]) = 20;
    *((_QWORD *)&v131[v43] + 1) = SpinLock + 56;
    LOBYTE(v39) = *((_BYTE *)SpinLock + 24);
    v44 = a4[6];
    LODWORD(v131[v44]) = 1;
    BYTE8(v131[v44]) = v39;
    LODWORD(v131[v42]) = 3;
    v45 = (v38 >> 5) & 8 | 1;
    if ( v40 != 24 )
      v45 = (v38 >> 5) & 8;
    v46 = v45 | 4;
    if ( !a13 )
      v46 = v45;
    v47 = v46 | 0x20000;
    if ( !v41 )
      v47 = v46;
    v48 = v47 | 0x10;
    if ( (v38 & 0x10) == 0 )
      v48 = v47;
    v49 = v48 | 0x200;
    v26 = 2LL;
    if ( !a16 )
      v49 = v48;
    v50 = a4[18];
    DWORD2(v131[v42]) = v49;
    v50 *= 2LL;
    v51 = a4[5];
    LODWORD(v131[v51]) = 2;
    WORD4(v131[v51]) = __ROR2__(v28, 8);
    *((_DWORD *)v131 + 2 * v50) = 20;
    v52 = 4;
    *((_QWORD *)v131 + v50 + 1) = SpinLock + 58;
    v53 = a4[4];
    LODWORD(v131[v53]) = 1;
    BYTE8(v131[v53]) = a8;
    v54 = a4[8];
    LODWORD(v131[v54]) = 4;
    *((_QWORD *)&v131[v54] + 1) = &a9;
    v55 = a4[10];
    v56 = 2LL * a4[9];
    *((_DWORD *)v131 + 2 * v56) = 3;
    *((_DWORD *)v131 + 2 * v56 + 2) = v40;
    LODWORD(v56) = a11;
    v55 *= 2LL;
    *((_DWORD *)v131 + 2 * v55) = 3;
    *((_DWORD *)v131 + 2 * v55 + 2) = v56;
    v57 = a4[12];
    if ( v113 )
    {
      v89 = *(_QWORD *)(v113 + 8);
      LODWORD(v131[a4[12]]) = 3;
      v90 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(v89 + 48) + 20LL) != 131 )
        v90 = *(_DWORD *)(v89 + 56);
      DWORD2(v131[v57]) = v90;
    }
    else
    {
      LODWORD(v131[a4[12]]) = 0;
    }
    if ( (v38 & 0x2000) != 0 )
    {
      v91 = *((_DWORD *)SpinLock + 129);
      v92 = a4[13];
      LODWORD(v131[v92]) = 3;
      DWORD2(v131[v92]) = v91;
    }
    v58 = *((_DWORD *)SpinLock + 155);
    v59 = a4[16];
    *(_QWORD *)&v126 = SpinLock;
    BYTE8(v126) = 1;
    LODWORD(v131[v59]) = 3;
    DWORD2(v131[v59]) = v58;
    v60 = DWORD1(v130[0]);
    if ( *((_DWORD *)SpinLock + 172) == 1 )
    {
      v60 = DWORD1(v130[0]) | 0x80000;
      DWORD1(v130[0]) |= 0x80000u;
    }
    if ( v41 )
      DWORD1(v130[0]) = v60 | 0x20;
    v61 = SpinLock[61];
    v62 = LODWORD(v130[0]) | 0xA0;
    LODWORD(v130[0]) |= 0xA0u;
    *((_QWORD *)&v130[0] + 1) = &v126;
    *(_QWORD *)&v130[4] = *(_QWORD *)(v61 + 32);
    if ( v21 )
    {
      v62 |= 0x4000u;
      *((_QWORD *)&v130[6] + 1) = v21;
      LODWORD(v130[0]) = v62;
    }
    *((_QWORD *)&v125 + 1) = *(_QWORD *)(v61 + 16);
    LODWORD(v125) = *(unsigned __int16 *)(v61 + 10);
    *(_QWORD *)&v130[3] = &v125;
    LODWORD(v130[0]) = v62 | 0x18;
    v63 = SpinLock[62];
    memset(&LockHandle, 0, sizeof(LockHandle));
    *((_QWORD *)&v130[3] + 1) = *(_QWORD *)(v63 + 56);
    LODWORD(v130[0]) = v62 | 0x8018;
    v64 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v65 = (char *)endpointHandleTable + v64;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v64 + 64), &LockHandle);
    v66 = 0;
    if ( *((int *)v65 + 18) >= 0 )
    {
      v67 = v65 + 128;
      do
      {
        while ( *v67 )
          ;
        ++v66;
        v67 += 16;
      }
      while ( v66 <= *((_DWORD *)v65 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 68,
            *(_QWORD *)((char *)endpointHandleTable + v64 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v64 + 424) += *(unsigned int *)endpointHandleTable;
      SpinLock[67] = SpinLock[68];
      v68 = SpinLock[67];
      v69 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v64 + 384);
      if ( !v68 )
      {
        SpinLock[67] = -1LL;
        v68 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v69, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65), v68, 0LL) )
      {
        v98 = WfpReportSysErrorAsNtStatus(v70, "RtlCreateHashTable", 3221225495LL);
        if ( v98 )
          WfpReportError(v98, "WfpHashtableInsert");
      }
      v71 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v64 + 384);
      TableSize = v71->TableSize;
      NumEntries = v71->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v71) && NumEntries > 3 * v71->TableSize )
          ;
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v71) && NumEntries < v71->TableSize )
          ;
      }
      v110 = (volatile signed __int32 *)(SpinLock + 13);
      v74 = *((_BYTE *)SpinLock + 109);
      do
        v75 = *v110;
      while ( (*v110 & 2) == 0
           && ((v75 & 1) != 0 || !v74 && v75 >= 4)
           && v75 != _InterlockedCompareExchange(v110, v75 + 4, v75) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v76 = SpinLock[68];
    LODWORD(v130[0]) |= 0x800u;
    v77 = *((_DWORD *)SpinLock + 6) == 6;
    *(_QWORD *)&v130[7] = v76;
    LODWORD(v130[5]) = *((_DWORD *)SpinLock + 155);
    if ( v77 )
    {
      v88 = *((_QWORD *)&v130[31] + 1);
      if ( (SpinLock[4] & 0x10) == 0 )
        v88 = v122;
      *((_QWORD *)&v130[31] + 1) = v88;
    }
    v78 = SpinLock[62];
    v79 = (__int64)v119;
    v24 = 0LL;
    LOBYTE(v130[37]) = *(_BYTE *)(v78 + 144);
    *(_OWORD *)((char *)&v130[37] + 8) = *(_OWORD *)(v78 + 152);
    *((_QWORD *)&v130[38] + 1) = *(_QWORD *)(v78 + 168);
    v130[40] = *(_OWORD *)(v78 + 184);
    v80 = KfdClassify((unsigned __int16)v114, &v114, v130, 0LL, 0LL, v119);
    if ( v80 )
    {
      v99 = v80;
      v100 = "KfdClassify";
    }
    else
    {
      v81 = *((_QWORD *)&v130[6] + 1);
      if ( *((_QWORD *)&v130[6] + 1) && *(_BYTE *)(*((_QWORD *)&v130[6] + 1) + 81LL) )
      {
        v82 = v111;
        *v111 = 1;
        if ( !*(_DWORD *)(v81 + 8) )
          v81 = *(_QWORD *)(v81 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 84), 0xFFFFFFFF) == 1 )
        {
          v101 = *(void (__fastcall **)(__int64, _QWORD))(v81 + 24);
          *(_BYTE *)(v81 + 81) = 0;
          v101(v81, 0LL);
        }
        v102 = WfpReportSysErrorAsNtStatus(v81, "WfpAleClassify", 259LL);
LABEL_133:
        v24 = v102;
        if ( v102 && (_DWORD)v102 != 259 )
        {
          WfpShimIndicateDiscardGeneral((unsigned __int16)v114, (unsigned int)&v114, (unsigned int)v130, 0, 0, v79);
          goto LABEL_58;
        }
LABEL_54:
        v83 = 0LL;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
          v83 = 16LL;
        if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v83) )
          IndicateAleSuccessAudit(
            (unsigned __int16)v114,
            (unsigned int)&v114,
            (unsigned int)v130,
            *(_QWORD *)(v79 + 16),
            *((__int64 *)&v130[31] + 1));
LABEL_58:
        if ( v24 )
          WfpReportError(v24, "WfpAleClassify");
        if ( *v82 )
          _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
        v84 = a3;
        if ( a3 != 2 )
          v52 = 8;
        _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v52);
        if ( v24 )
          goto LABEL_138;
        goto LABEL_65;
      }
      if ( *(_DWORD *)v79 != 4097 )
      {
        v82 = v111;
        goto LABEL_54;
      }
      v99 = 3221225506LL;
      v100 = "WfpAleClassify";
    }
    v102 = WfpReportSysErrorAsNtStatus(v81, v100, v99);
    v82 = v111;
    goto LABEL_133;
  }
  v82 = v111;
LABEL_74:
  if ( *((_QWORD *)&v116 + 1) )
  {
    WfpPoolFree((void **)&v116 + 1);
    *((_QWORD *)&v116 + 1) = 0LL;
    LODWORD(v116) = 0;
  }
  if ( !*v82 )
  {
    if ( *v119 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        v32,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v113,
        v28,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v119 + 2),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        v32,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v113,
        v28,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v119 + 2),
        *v119);
    }
  }
  if ( v24 )
    WfpReportError(v24, "WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
